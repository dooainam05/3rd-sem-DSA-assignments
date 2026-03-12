#include<iostream>
using namespace std;

//                                      LAB 02

class Node{
    public:
    int data;
    Node* next;

    Node(int val){
        data=val;
        next=NULL;

    }
};

class List{
    Node* head;
    Node* tail;

    public:
    List(){
        head=tail=NULL;
    }
//1. Write a function to insert a new node at the beginning.
    void push_front(int val){
        Node* newNode = new Node(val);
        if(head==NULL){
            head=tail=newNode;
            return;
        }
        else{
           // (*newNode).next=head;
           newNode->next=head;  //new node ke andr next property ko refer karahe hain jise hum piont karte hain to head.
           head=newNode;
        }
    }
//2. Count the total number of nodes in the linked list.
    void CountLL(){
        int count=0;
        Node* temp=head;
        while(temp!=NULL){
            count++;
            cout<<temp->data<<" ";
            temp=temp->next;
        }
        cout<<endl;
        cout<<"Total elements are: "<<count<<endl;

    }
//3. Write a function to search for a value in the linked list.
bool search(int key) {
    Node* temp = head;  

    while (temp != NULL) {
        if (temp->data == key){
            cout<<"Found the value: "<<key<<endl;
            return true;
        }
        temp = temp->next;
    }
    cout<<"Value not found."<<endl;
    return false;
}
};

int main(){

    List LL;
    LL.push_front(1);
    LL.push_front(2);
    LL.push_front(3);
    LL.push_front(4);
    LL.CountLL();
    LL.search(8);
  return 0;
}