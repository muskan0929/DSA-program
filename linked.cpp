#include<iostream>
using namespace std;
struct Node{
    int data;
    Node* next;
};
void PrintList(Node* head){
    Node* current=head;
    while(current!=nullptr){
        cout<<current->data<<" ";
        current=current->next;
    }
    cout<<endl;
}
int main(){
    Node* head=new Node{5, nullptr};
    head->next=new Node{8, nullptr};
    head->next->next=new Node{9, nullptr};
    head->next->next->next=new Node{7, nullptr};
    cout<<"linkedlist contests:"<<endl;
    PrintList(head);
    return 0;
}