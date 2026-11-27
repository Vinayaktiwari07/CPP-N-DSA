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
};

void print(Node* &head){
    Node* temp = head;
    while(temp != NULL){
        cout << temp -> data << " ";
        temp = temp -> next;
    }
}

// I want to insert a node right at the head of Lineked List.
void insertAtHead(Node* &head, int data){
    // step1:- create newnode
    Node* newNode = new Node(data);

    // step2:- connect newnode with the head
    newNode -> next = head;

    // step3 :- update the head
    head = newNode; 
}

int main() {
    
    Node* head = new Node(10);

    insertAtHead(head, 20);
    insertAtHead(head, 30);
    insertAtHead(head, 40);
    insertAtHead(head, 50);

    cout << "Printing the LL" << endl;
    print(head);
    return 0;
}