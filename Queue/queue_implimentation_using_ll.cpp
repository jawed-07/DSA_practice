#include <iostream>
using namespace std;

class Node{
    public:
    int data;
    Node* next;

    Node(int val){
        data=val;
        next=nullptr;
    }
};

class llQueue{
    private:
    Node* front;
    Node* rear;

    public:
    llQueue(){
        front=nullptr;
        rear=nullptr;
    }

    bool isEmpty(){
        return front==nullptr;
    }

    void enqueue(int val){
        Node* newNode=new Node(val);

        if(isEmpty()){
            front=rear=newNode;
        }
        else{
            rear->next=newNode;
            rear=newNode;
        }
        cout<<val<<" enqueued! "<<endl;
    }

    void dequeue(){
        if(isEmpty()){
            cout<<" Queue is Underflow! "<<endl;
            return;
        }
        Node* temp=front;
        cout<<temp->data<<" dequeued! "<<endl;

        front=front->next;
        if(front==nullptr){
            rear=nullptr;
        }
        delete temp;
    }

    int getFront(){
        if(isEmpty()){
            cout<<" Queue is Underflow! "<<endl;
            return -1;
        }
        return front->data;
    }

    void display(){
        if(isEmpty()){
            cout<<"Queue is Empty"<<endl;
            return;
        }

        Node* temp=front;
        cout<<"Queue's Elements are: ";
        while(temp!=nullptr){
            cout<<temp->data<<" ";
            temp=temp->next;
        }

        cout<<endl;
    }

    ~llQueue(){
        while(!isEmpty()){
            Node* temp=front;
            front=front->next;
            delete temp;
        }
        rear=nullptr;
    }
};




int main(){
    llQueue q;
    q.dequeue();
    q.display();
    q.enqueue(10);
    q.display();
    q.enqueue(19);
    q.enqueue(20);
    q.enqueue(50);
    q.enqueue(40);
    q.display();
    q.dequeue();
    q.display();
}