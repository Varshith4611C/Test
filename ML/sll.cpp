#include<iostream>
using namespace std;
class Node{
public:
    int data;
    Node* next;
    Node(int val) {
        data=val;
        next=NULL;
    }
};
class SLL{
public:
    Node* head;
    SLL(){
        head=NULL;
    }
    void insert(int val){
        Node* temp=new Node(val);
        if(head==NULL){
            head=temp;
            return;
        }
        else{
            Node *p=head;
            while(p->next!=NULL){
                p=p->next;
            }
            p->next=temp;
            temp->next=NULL;
        }
    }
    void del(int val){
        if(head->data==val){
            Node* temp=head;
            head=head->next;
            delete temp;
        }
        else{
            Node *p=head;
            while(p->next->data!=val && p->next!=NULL){
                p=p->next;
            }
            if(p->next==NULL)
            {return;}
            else{
                Node *temp=p->next;
                p->next=temp->next;
                delete temp;
            }
        }
    }
    void display(){
        Node* temp=head;
        while(temp!=NULL){
            cout<<temp->data;
            temp=temp->next;
        }
    }
    void count(){
        int count=0;
        Node* temp=head;
        while(temp!=NULL){
            count++;
            temp=temp->next;
        }
        cout<<"count="<<count<<endl;
    }
};
int main(){
    SLL s;
    cout<<"no. elements"<<endl;
    int n;
    cin>>n;
    int x;
    cout<<"enter elements"<<endl;
    for(int i=0;i<n;i++){
        cin>>x;
        s.insert(x);
    }
    s.display();
    cout<<endl;
    s.del(10);
    s.display();
    cout<<endl;
    s.count();
    return 0;
}