#include<iostream>
using namespace std;
struct Node{
    int data;
    Node *next;
};
void printlist(Node *head){
    for(Node *current=head; current!=nullptr; current=current->next){
        cout<<current->data<<" ";
        cout<<endl;
    }
}
int main(){
    int value[]={3,9,6,5,7};
    int n=sizeof (value)/sizeof(value[0]);
    Node *head=new Node{value[0], nullptr};
    Node *current=head;
    for(int i=1; i<n; i++){
        current->next=new Node{value[i], nullptr};
        current=current->next;
    }
   cout<<"list"<<endl;
   printlist(head);
   int newvalue=20;
   head=new Node{newvalue, head};
   cout<<"after insert"<<endl;
   printlist(head);
   return 0;
}
