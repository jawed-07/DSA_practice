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

class llStack{
    private:
    Node* top;

    public:
    llStack(){
        top=nullptr;
    }

    bool isEmpty(){
        return top==nullptr;
    }

    void push(int val){
        Node* newNode=new Node(val);
        newNode->next=top;
        top=newNode;
        cout<<val<<"Pushed onto Stack";
    }

    void pop(){
        if(isEmpty()){
            cout<<"Stcak Underflow"<<endl;
            return;
        }
        Node* temp=top;
        cout<<top->data<<"Popped from Stack"<<endl;
        top=top->next;
        delete temp;
    }

    int peek(){
        if(isEmpty()){
            cout<<"Stack is Empty"<<endl;
            return -1;
        }
        cout<<top->data<<endl;
    }

    void display(){
        if(isEmpty()){
            cout<<"Stack is Empty"<<endl;
            return;
        }
        Node* temp=top;
        cout<<"Stack elements:"<<endl;
        while(temp!=nullptr){
            cout<<temp->data<<" ";
            temp=temp->next;
        }
        cout<<endl;
    }
    ~llStack(){
        while(!isEmpty()){
            Node* temp=top;
            top=top->next;
            delete temp;
        }
    }

};


int main(){
    llStack s;
    s.push(10);
    s.push(20);
    s.push(30);
    s.display();
    s.pop();
    s.display();
    cout<<"Top element is: ";
    s.peek();
    return 0;
}