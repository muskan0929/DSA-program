#include<iostream>
using namespace std;
struct Node{
    int data;
    Node *next;   
};
void circularprint(Node *head){
    if(head==nullptr)return;
    Node *current=head;
    do{
        cout<<current->next<<" ";
        current=current->next;
    }
    while(current!=head);
    cout<<endl;
}
int main(){
    Node *head=new Node{6, nullptr};
    Node *second=new Node{9, nullptr};
    Node *third=new Node{10, nullptr};
    //linked
    head->next=second;
    second->next=third;
    third->next=head;
    cout<<"print list"<<endl;
    circularprint(head);
    return 0;
}
