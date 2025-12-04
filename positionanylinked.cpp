#include<iostream>
using namespace std;
struct Node{
    int data;
    Node* next;
};
void PrintList(Node* head){
    for(Node* current=head; current!=nullptr; current=current->next){
        cout<<current->data<<" ";
    }
    cout<<endl;
}
void insertAtPosition(Node* &head, int value, int position){
    Node* newNode=new Node{value, nullptr};
    //insert at beginning
    if(position==0){
        newNode->next=head;
        head=newNode;
        return;
    }
    Node* current=head;
    for(int i=0; current!=nullptr && i<position-1; i++){
    current=current->next;
    }
if(current=nullptr){
    cout<<"invalid position"<<endl;
    delete new Node;
    current->next=new Node;
}
}
int main(){
    int value[]={9,5,4,9,6,};
    int n=sizeof(value)/sizeof(value[0]);
    Node* head=new Node{value[0], nullptr};
    Node* current=head;
    for(int i=1; i<n; i++){
        current->next=new Node{value[i], nullptr};
    }
    cout<<"printlist";
    PrintList(head);
    int insertvalue=10;
    int pos=3;
    insertAtPosition(head, insertvalue, pos);
    cout<<"After inserting"<<insertvalue<<endl;
    PrintList(head);
    return 0;
}