#include<iostream>
#include<bits/stdc++.h>
using namespace std;

class Node{
    public:
    int data;
    Node* next;

    Node(){
        this->data = 0;
        this-> next = NULL;
    }

    Node(int data){
        this->data = data;
        this-> next = NULL;
    }

    // Destructor to delete node and free memory
    ~Node(){
        cout << "Node with value: " << this->data << " deleted"  << endl;
    }
};

void print(Node* &head){
    Node* temp = head;
    while(temp != NULL){
        cout << temp -> data << " ";
        temp = temp -> next;
    }
    cout << endl;
}

Node* getMiddle(Node* &head){
    if(head == NULL){
        cout << "LL is empty" << endl;
    }
    if(head->next == NULL){
        // only 1 node in LL
        return head;
    }

    // LL have more than 1 node
    Node* fast = head;
    Node* slow = head;

    while(slow != NULL && fast != NULL){
        fast = fast -> next;
        if(fast != NULL){
            fast = fast -> next;
            slow = slow -> next;
        }
    }
    return slow;

    
}

int main() {
    Node* head = new Node(10);
    Node* second = new Node(20);
    Node* third = new Node(30);
    Node* fourth = new Node(40);
    Node* fifth = new Node(50);

    head -> next = second;
    second -> next = third;
    third -> next = fourth;
    fourth -> next = fifth;
    fifth -> next = NULL;

    print(head);

    cout << "Middle Node is: " << getMiddle(head) -> data << endl;

    return 0;
}