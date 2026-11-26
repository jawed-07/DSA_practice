#include <iostream>
#include <vector>
using namespace std;

class Node{    
    public: 
    int data;     //actual data store krega 
    Node* next; //pointer means next node ke data ka address store krega

    public:
    Node(int data1, Node* next1){ //Constructor banya hmne ye autometecally run hoga agr hmare pass obj hai to means khud hi values assign kr dega data1 and next1 main 
        data=data1;
        next=next1;
    }

    public:
    Node(int data1){ //agr hmare pass next data nhi hai to ye contructor run hoga and next ko null kr dega
        data=data1;
        next=nullptr;
    }
};

// Ab hm log Array ko ll main convert krte hai
Node* convertArr2ll(vector <int> &arr){
    Node* head=new Node(arr[0]); // hmne head Node bnaya
    Node* mover=head; // temparary node banayenge jo head ko point kr ragha hai 
    for(int i=1; i<arr.size(); i++){ //loop 1 se chalega pure arr size main and 1 se kyu chalega kyuki hmne already ek head node banaya hai jo ki zero consider krra
        Node* temp= new Node(arr[i]); // new node bana jo ki data ko store kiya
        mover->next = temp; // ab mover new node ko point krega
        mover = temp; // ab hm mover ke address ko new node ke address se update kr denge
        // aftre phirse ek node banega, data store karega mover apni address change krega and loop chalta rahega
        }
    return head;
}

int main(){
    vector <int> arr={1,2,3,4,6,5,8,90};
    Node* head=convertArr2ll(arr); // hmne head node bnaya
    cout<<head->data<<endl; // head ka data print kraya
    return 0;
}