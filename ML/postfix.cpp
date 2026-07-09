#include<iostream>
#include<string>
#include<stack>
using namespace std;
int precedence(char op){
    if(op=='+' || op=='-')
    return 1;
    else if(op=='*' || op=='/')
    return 2;
    else if(op=='^')
    return 3;

    else 
    return 0;
}
int main(){
    stack<int> st;
    string infix,postfix;
    cout<<"enter infix"<<endl;
    cin>> infix;
    for(int i=0;i<infix.length();i++){
        char ch=infix[i];
        if(isalnum(ch)){
            postfix+=infix[i];
        }
        else if(ch=='('){
            st.push(ch);
        }
        else if(ch==')'){
            while(!st.empty() && st.top()!='('){
                postfix+=st.top();
                st.pop();
            }
            st.pop();
        }
        else{
            while(!st.empty() && precedence(st.top())>precedence(ch)){
                postfix+=st.top();
                st.pop();
            }
            st.push(ch);
        }
    }
    while(!st.empty()){
        postfix+=st.top();
        st.pop();
    }
    cout<<postfix;
    return 0;
}