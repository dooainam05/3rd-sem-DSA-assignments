#include<iostream>
#include<vector>
#include <algorithm>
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
//1. Write a function to delete the last node in the list.
void DeleteLast(){
    if(head==NULL){
        cout<<"linklist is empty."<<endl;
        return;
    }
      if (head == tail) {   // only one node
        delete head;
        head = tail = NULL;
        return;
    }
    Node* temp=head;
    while(temp->next!=tail){

        temp=temp->next;
    }
    temp->next=NULL;
    delete tail;//heap memory del hogi not variable.
    tail=temp;
}
//2. Write a function to reverse the linked list iteratively.
void reverseList() {
    Node* prev = NULL;
    Node* curr = head;
    Node* next = NULL;

    while (curr != NULL) {
        next = curr->next;   //not to lose the address of list
        curr->next = prev;  
        prev = curr;        
        curr = next;        
    }

    head = prev;  
   

}
//3. Write a function to sort the linked list in ascending order.
void ASCENDINGorder(){
    // int arr[]; not dynamic
vector<int> arr;
    Node* temp=head;
    while(temp!=NULL){
        arr.push_back(temp->data);
        temp=temp->next;
    }
    sort(arr.begin(),arr.end());//sorted

    int i=0;
    temp=head;
    while(temp!=NULL){
        temp->data=arr[i];
        i++;
        temp=temp->next;
    }

}
};

int main(){

    List LL;
    LL.push_front(1);
    LL.push_front(2);
    LL.push_front(3);
    LL.push_front(4);
    LL.CountLL();
    // LL.search(8);
    // LL.DeleteLast();
    // LL.CountLL();
    LL.reverseList();
    LL.CountLL();
    LL.ASCENDINGorder();
    LL.CountLL();
  return 0;
}