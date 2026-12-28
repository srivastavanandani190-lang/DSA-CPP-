#include<iostream>
using namespace std;
class Node {
public:
    int data;
    Node* next;

    Node(int data) {
        this->data = data;
        this->next = NULL;
    }
};
int main() {
    //static allocation
    // Node head;
    // head.data = 10;
    // head.next=NULL;
    // cout<<head.data<<"\n";

    //dynamic allocation
    // Node* head1=new Node();
    // head1->data = 20;
    // head1->next = NULL;
    // cout<<head1->data<<"\n";
      
    //using constructor
    Node* head2=new Node(30);
    cout<<head2->data<<"\n";

    
    return 0;
}
