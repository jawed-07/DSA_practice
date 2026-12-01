#include <bits/stdc++.h>
using namespace std;

#include <bits/stdc++.h>
using namespace std;

class Node{
    public:
    int data;
    Node* next;
    Node* back;

    public:
    Node(int data1, Node* next1, Node* back1){
        data=data1;
        next=next1;
        back=back1;
    }

    public:
    Node(int data1){
        data=data1;
        next=nullptr;
        back=nullptr;

    }
};

Node* convertArr2DLL(vector<int> &arr){

    Node* head= new Node(arr[0]);
    Node* prev=head;
    for(int i=1; i<arr.size(); i++){
        Node* temp=new Node(arr[i], nullptr, prev);
        prev->next=temp;
        prev=temp;
    }
    return head;
}

Node* deleteTail(Node* head){
    if(head==NULL || head->next==NULL){
        return NULL;
    }
    Node* tail=head;
    while(tail->next!=NULL){
        tail=tail->next;
    }
    Node* newTail=tail->back;
    newTail->next=nullptr;
    tail->back=nullptr;
    delete tail;
    return head;
}




Node* deleteHead(Node* head){
    if(head==NULL || head->next==NULL){
        return NULL;
    }
    Node* prev=head;
    head=head->next;
    head->back=nullptr;
    prev->next=nullptr;
    delete prev;
    return head;
}


// Delete any given node
Node* deleteNode(Node* head, Node* temp) {
    if (head == nullptr || temp == nullptr) return head;
    
    Node* prev = temp->back;
    Node* front = temp->next;

    // If deleting head
    if (prev == nullptr) {
        head = front;
    } else {
        prev->next = front;
    }
    
    // If front exists
    if (front != nullptr) {
        front->back = prev;
    }
    
    delete temp;
    return head;
}

void print(Node* head) {
    while (head != nullptr) {
        cout << head->data << " ";
        head = head->next;
    }
}

int main() {
    vector<int> arr = {10, 30, 26, 37, 90, 26};
    Node* head = convertArr2DLL(arr);
    // Target: 3rd node (26)
    Node* temp = head;
    int k = 3;
    for (int i = 1; i < k && temp != nullptr; i++) {
        temp = temp->next;
    }
    head = deleteNode(head, temp);
    print(head);
    return 0;
}