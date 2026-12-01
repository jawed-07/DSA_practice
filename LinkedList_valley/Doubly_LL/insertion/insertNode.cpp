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

Node* insertbeforeHead(Node* head, int val){
    Node* newHead=new Node(val,head,nullptr);
    head->back=newHead;
    return newHead;

}



Node* insertbeforeTail(Node* head, int val){
    if(head->next==NULL){
        return insertbeforeHead(head,val);
    }

    Node* tail=head;
    while(tail->next!=NULL){
        tail=tail->next;
    }

    Node* prev=tail->back;
    Node* newNode=new Node(val,tail,prev);
    prev->next=newNode;
    tail->back=newNode;
    return head;
}

Node* insertbeforeKthEle(Node* head, int val, int k){
    if(k==1){
        return insertbeforeHead(head,val);
    }

    Node* temp=head;
    int cnt=0;
    while(temp!=NULL && cnt<k-1){
        temp=temp->next;
        cnt++;
    }
    Node* prev=temp->back;
    Node* newNode=new Node(val,temp,prev);
    prev->next=newNode;
    temp->back=newNode;
    return head;
}

void insertnode(Node* node, int val){
    Node* prev=node->back;
    Node* newNode=new Node(val,node,prev);
    prev->next=newNode;
    node->back=newNode;
}
    


void print(Node* head) {
    while (head != nullptr) {
        cout << head->data << " ";
        head = head->next;
    }
}




int main() {
    vector<int> arr = {12, 36, 27, 89, 40, 30};
    Node* head = convertArr2DLL(arr);
    insertnode(head->next->next, 60);
    print(head);
    return 0;
}