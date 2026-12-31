#include<iostream>
using namespace std;

class Node{
public:
    int data;
    Node* next;
    
    Node(int data){
        this->data = data;
        this->next = NULL;
    }
};

Node* insertEnd(int arr[], int n, int size){
    if(n >= size){
        return NULL;
    }
    Node* newNode = new Node(arr[n]);
    newNode->next = insertEnd(arr, n + 1, size);
    return newNode;
}

int main(){
    Node* head = NULL;
    int arr[] = {1,2,8,9,5,6,10};
    
    head = insertEnd(arr, 0,7);

    //Correct deletion of last node
    if(head != NULL){
        // Case 1: Only one node
        if(head->next == NULL){
            Node* temp = head;
            delete temp;
            head = NULL;
        }
        //more than one node
        else{
            Node* curr = head;
            Node* prev = NULL;
            
            while(curr->next != NULL){
                prev = curr;
                curr = curr->next;
            }
            
            delete curr;
            prev->next = NULL;
        }
    }

    // Print list
    Node* temp = head;
    while(temp != NULL){
        cout << temp->data << " ";
        temp = temp->next;
    }

    return 0;
}