#include<iostream>
using namespace std;
class stack{
public:
    int arr[100];
    int top;
    stack(){
        top=-1;
    }
    void push(int val){
        if(top>99){
            cout<<"stack overflow";
            return;
        }
        else{
            arr[++top]=val;
        }
    }
    void pop(){
        if(isempty()){
            cout<<"stack is empty";
            return;
        }
        else{
            cout<<"pop element:"<<arr[top]<<endl;
            top--;
        }
    }
    bool isempty(){
        return top==-1;
    }
    void display(){
        for(int i=top;i>=0;i--){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
};
int main(){
    stack s;
    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    s.display();
    s.pop();
    s.display();
}
