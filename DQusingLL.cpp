#include<bits/stdc++.h>
using namespace std;   
class Node{
    public :
    int data;   
    Node* next;
    Node*prev;
    Node(int x){
        data=x;
        next=NULL;
        prev=NULL;
    }};
    class Deque{
        Node* front;
        Node* rear;
        public:
        Deque(){
            front=NULL;
            rear=NULL;
        }
        void insertFront(int x){
            Node* newnode=new Node(x);
            if(front==NULL){
                front=rear=newnode;
                return;
            }
            newnode->next=front;
            front->prev=newnode;
            front=newnode;
            
        }
        void insertRear(int x){
            Node* newnode=new Node(x);
            if(rear==NULL){
                front=rear=newnode;
                return;
            }
            rear->next=newnode;
            newnode->prev=rear;
            rear=newnode;
            
        }
        void deleteFront(){
            if(front==NULL){
                cout<<"Deque is empty\n";
                return;
            }
            Node* temp=front;
            front=front->next;  
        delete temp;
        cout<<"Deleted from front\n"; 
        }
        void deleteRear(){
            if(rear==NULL){
                cout<<"Deque is empty\n";
                return;
            }
            Node* temp=rear;
            rear=rear->prev;
            rear->next=NULL;
            delete temp;
            cout<<"Deleted from rear\n";
        }
            void Display(){
                if(front==NULL){
                    cout<<"Deque is empty\n";
                    return;
                }
                Node* temp=front;
                while(temp!=NULL){
                    cout<<temp->data<<" ";
                    temp=temp->next;
                }
                cout<<endl;
            }
        };
        int main(){
            Deque d;
            cout<<"Inserting at front:\n";
            d.insertFront(10);
           
            d.insertFront(5);
           
            d.insertFront(1);
            d.Display();
            d.insertRear(20);
            cout<<"Inserting at rear:\n";
            d.insertRear(30);
            d.insertRear(40);
            d.Display();
    
            d.deleteFront();
            d.Display();
            d.deleteRear();
            d.Display();
            return 0;
        }