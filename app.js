// app.js - Simple Calculator Logic

(() => {
    const display = document.getElementById('display');
    const buttons = document.querySelectorAll('.btn[data-value]');
    const clearBtn = document.getElementById('clear');
    const allClearBtn = document.getElementById('all-clear');
    const equalsBtn = document.getElementById('equals');

    let expression = '';

    const updateDisplay = () => {
        display.value = expression;
    };

    const append = (char) => {
        // Prevent multiple operators in a row
        const operators = '+-*/';
        if (operators.includes(char)) {
            if (expression === '' && char !== '-') return; // cannot start with operator except minus
            const lastChar = expression[expression.length - 1];
            if (operators.includes(lastChar)) {
                // replace last operator
                expression = expression.slice(0, -1) + char;
                updateDisplay();
                return;
            }
        }
        expression += char;
        updateDisplay();
    };

    const clearEntry = () => {
        // Remove last character
        expression = expression.slice(0, -1);
        updateDisplay();
    };

    const allClear = () => {
        expression = '';
        updateDisplay();
    };

    const evaluate = () => {
        if (expression.trim() === '') return;
        try {
            // Use Function constructor for safe evaluation of arithmetic only
            // Replace any accidental double operators (e.g., '--') which are valid in JS but not intended
            const sanitized = expression.replace(/[^0-9+\-*/.]/g, '');
            // eslint-disable-next-line no-new-func
            const result = Function('"use strict";return (' + sanitized + ')')();
            expression = Number.isFinite(result) ? String(result) : 'Error';
        } catch (e) {
            expression = 'Error';
        }
        updateDisplay();
    };

    // Button click handlers
    buttons.forEach(btn => {
        btn.addEventListener('click', () => {
            const val = btn.getAttribute('data-value');
            append(val);
        });
    });

    clearBtn.addEventListener('click', clearEntry);
    allClearBtn.addEventListener('click', allClear);
    equalsBtn.addEventListener('click', evaluate);

    // Keyboard support
    document.addEventListener('keydown', (e) => {
        const key = e.key;
        if ((key >= '0' && key <= '9') || key === '.' || '+-*/'.includes(key)) {
            e.preventDefault();
            append(key);
        } else if (key === 'Enter') {
            e.preventDefault();
            evaluate();
        } else if (key === 'Backspace') {
            e.preventDefault();
            clearEntry();
        } else if (key.toLowerCase() === 'c') {
            e.preventDefault();
            allClear();
        }
    });
})();
