#include <iostream>
using namespace std;

#define Max 100
class ArrayQueue{
    private:
    int arr[Max];
    int front;
    int rear;

    public:
    ArrayQueue(){
        front=-1;
        rear=-1;
    }
    bool isEmpty(){
        return front==-1;
    }
    bool isFull(){
        return rear==Max-1;
    }

    void enqueue(int val){
        if(isFull()){
            cout<<"Queue is Overflow !"<<endl;
            return;
        }

        // Initialize front for the first element
        if (isEmpty()) {
            front = 0;
        }
        
        arr[++rear]=val;
        cout<<val<<" enqueued !"<<endl;
    }

    void dequeue(){
        if(isEmpty()){
            cout<<"Queue Underflow! "<<endl;
        }
        cout<<arr[front]<<" dequeued from Queue"<<endl;
        if(front==rear){
            front=rear=-1;
        }
        else{
            front++;
        }

    }
        int getFront(){
            if(isEmpty()){
                cout<<"Queue is Empty"<<endl;
            }
            return arr[front];
        }

        void display(){
            if(isEmpty()){
                cout<<"Queue is Empty"<<endl;
                return;
            }
            cout<<"Queue's Elements are: ";
            for(int i=front; i<=rear; i++){
                cout<<arr[i]<<" ";
            }

            cout<<endl;

        }

    
};


int main(){
    ArrayQueue q;

    q.enqueue(50);
    q.enqueue(40);
    q.enqueue(90);
    q.enqueue(54);
    q.enqueue(10);
    q.dequeue();
    q.display();
    q.dequeue();
    q.display();
    return 0;
}




