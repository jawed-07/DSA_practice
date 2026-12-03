#include <bits/stdc++.h>
using namespace std;

#define Max 100

class ArrayStack{
    private:
    int top;
    int arr[Max];

    public:
    ArrayStack(){
        top=-1;
    }

    bool isEmpty(){
        return top==-1;

    }

    bool isFull(){
        return top==Max-1;
    }

    void push(int val){
        if(isFull()){
            cout<<"Stack Overflow"<<endl;
            return ;
        }
        arr[++top]=val;
        cout<<val<<"pushed to stack"<<endl;
    }

    int pop(){
        if(isEmpty()){
            cout<<"Stack Underflow"<<endl;
            return -1;
        }
        cout<<arr[top--]<<"popped from stack"<<endl;
        return arr[top--];
    }

    int peek(){
        if(isEmpty()){
            cout<<"Stack is Empty"<<endl;
            return -1;
        }
        return arr[top];
    }

    void display(){
        if(isEmpty()){
            cout<<"Stack is Empty"<<endl;
            return;
        }
        cout<<"Stack elements are: ";
        for(int i=top; i>=0; i--){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
};


int main(){
    ArrayStack s;
    s.push(10);
    s.push(20);
    s.push(30);
    s.display();
    cout<<"Top element is: "<<s.peek()<<endl;
    s.pop();
    s.display();
    return 0;
}
