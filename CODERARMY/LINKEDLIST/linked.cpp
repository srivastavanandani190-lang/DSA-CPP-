#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node* next;
    Node(int data){
        this->data=data;
        this->next=NULL;
    }
};
int main(){
    Node* head=new Node(0);
    //head=NULL;
    int arr[]={1,2,3,4,5};
    //insert at start
    for(int i=0;i<5;i++){
        if(head==NULL){
            head=new Node(arr[i]);
        }
        else{
            Node* newNode=new Node(arr[i]);
            newNode->next=head;
            head=newNode;
        }
}
//print the linked list
    Node* temp=head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    return 0;
}