#include<iostream>
using namespace std;
struct Node{
    int data;
    Node *next;
    Node *prev;
};
void printList(Node *head){
    for(Node *current=head; current!=nullptr; current=current->next){
        cout<<current->data<<" ";
    }
    cout<<endl;
}
void printListReverse(Node *tail){
    for(Node *current=tail; current!=nullptr; current=current->prev){
        cout<<current->data<<" ";
    }
    cout<<endl;
}
int main(){
    int arr[]={3,6,9,4,6,7};
    int n=sizeof(arr)/sizeof (arr[0]);
    Node *head=new Node{arr[0], nullptr, nullptr};
    Node *current=head;
    Node *tail=head;
    for(int i=0; i<n; i++){
        Node *newNode=new Node{arr[i], nullptr, nullptr};
        current ->next=newNode;
        current=newNode;
        tail=current;
        cout<<"print list backward"<<endl;
        printListReverse(tail);
        return 0;
    }
}
