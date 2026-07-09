#include<iostream>
using namespace std;
class Node{
public:
    int data;
    Node *next;
    Node(int val){
        data=val;
        next=NULL;
    }
};
class CLL{
public:
    Node* tail;
    CLL(){
        tail=NULL;
    }
    void insert(int val){
        Node *temp=new Node(val);
        if(tail==NULL){
            tail=temp;
            tail->next=tail;
            return;
        }
        else{
            temp->next=tail->next;
            tail->next=temp;
            tail=temp;
        }
    }
    void del(int val){
        if(tail==NULL)
        return;
        Node *curr=tail->next;
        Node *prev=tail;
        if(curr==tail && curr->data==val){
            delete curr;
            tail=NULL;
        }
        do{
            if(curr->data==val){
                prev->next=curr->next;
                if(curr==tail){
                    tail=prev;
                }
                delete curr;
                return;
            }
            prev=curr;
            curr=curr->next;
        }while(curr!=tail->next);
    }
    void display(){
        Node *temp=tail->next;
        do{
            cout<<temp->data<<" ";
            temp=temp->next;
        }while(temp!=tail->next);
    }
};
int main(){
    CLL c;
    cout<<"enter no of elements"<<endl;
    int n;
    cin>>n;
    int x;
    for(int i=0;i<n;i++){
        cin>>x;
        c.insert(x);
    }
    c.display();
    cout<<endl;
    c.del(20);
    c.display();
}