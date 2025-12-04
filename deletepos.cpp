#include<iostream>
using namespace std;
struct Node{
    int data;
    Node* next;
    Node* prev;
};
void printlist(Node* head){
    for(Node* current=head; current!=nullptr; current=current->next ){
        cout<<current->data<<" "<<current->next;
    }
    cout<<endl;
}
void rev(Node* tail){
    for(Node* current=tail; current!=nullptr; current=current->prev){
        cout<<current->data<<" "<<current->prev;

    }
    cout<<endl;
}
int main(){
    int value[]={3,4,5,7,9,12};
    int n=sizeof(value)/sizeof(value[0]);
    Node* head=new Node{value[0], nullptr, nullptr};
    Node* current=head;
    Node* tail=head;
    for(int i=0; i<n; i++){
        Node *newNode=new Node{value[i], nullptr, current};
        current=newNode;
    }
    tail=current;
    cout<<"forward print";
    printlist(head);
    rev(tail);
    return 0;
}