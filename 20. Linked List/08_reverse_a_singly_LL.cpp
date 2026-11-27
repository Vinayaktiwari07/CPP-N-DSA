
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
}

// I want to insert a node right at the head of Lineked List.
void insertAtHead(Node* &head, Node* &tail, int data){
    if(head == NULL){
        Node* newNode = new Node(data);
        head = newNode;
        tail = newNode;
        return;
    }
    // step1:- create newnode
    Node* newNode = new Node(data);

    // step2:- connect newnode with the head
    newNode -> next = head;

    // step3 :- update the head
    head = newNode; 
}

// I want to insert a node at the tail of Linked List.
void insertAtTail(Node* &head, Node* &tail, int data){
    if(head == NULL){
        Node* newNode = new Node(data);
        head = newNode;
        tail = newNode;
        return;
    }
    // Step1 :- create a new node
    Node* newNode = new Node(data);

    // Step2 :- connect with tail
    tail -> next = newNode;

    // step3 :- update kr do tail ko
    tail = newNode;

}

int findLength(Node* &head){
    Node* temp = head;
    int len = 0;
    while(temp != NULL){
        len++;
        temp = temp -> next;
    }
    return len;
}

void insertAtPosition(int data, int position, Node* &head, Node* &tail){
    // agr LL empty ho to
    if(head == NULL){
        Node* newNode = new Node(data);
        head = newNode;
        tail = newNode;
        return;
    }


    // agr LL empty na ho to

    // head pr insert krne k liye
    if(position == 0){
        insertAtHead(head, tail, data);
        return;
    }

    // tail pr insert krne k liye
    int len = findLength(head);
    if(position >= len){
        insertAtTail(head, tail, data);
        return;
    }

    // step1 :- find the position of previous and current node
    Node* prev = head;
    int i = 1;
    while(i < position){
        prev = prev -> next;
        i++;
    }
    Node* curr = prev -> next;

    // step2 :- create a new node
    Node* newNode = new Node(data);

    // step3 :- connect kro new node ko current node se
    newNode -> next = curr;

    // step4:- prev ko connect kro new node se
    prev -> next = newNode;

}


void deleteNode(int position, Node* &head, Node* &tail){
    // agr LL empty ho to
    if(head == NULL){
        cout << "Cannot delete, LL is empty" << endl;
        return;
    }


    // agr LL empty na ho to

    // Head pr delete krne ke liye
    if(position == 1){
        Node* temp = head;
        head = head -> next;
        // memory free kr do
        temp -> next = NULL;
        delete temp;
        return;
    }

    // tail pr delete krne ke liye

    // len find kro
    int len = findLength(head);
    
    if(position == len){
        // step1 :- position find kro prev and curr ka
        Node* prev = head;
        int i = 1;
        while(i < position-1){
            prev = prev -> next;
            i++;
        }

        // step2 :- previous node ko null kr do
        prev -> next = NULL;

        // step3 :- tail pr temp node rakho and tail ko update kro
        Node* temp = tail;
        // step4 :- update tail ko prev node pr
        tail = prev;

        // step5 :- memory free kr do
        delete temp;
        return;
    }

    // middle pr delete krne ke liye
    // step1 :- position find kro prev and curr ka
    Node* prev = head;
    int i = 1;
    while(i < position-1){
        prev = prev -> next;
        i++;
    }
    Node* curr = prev -> next;

    // step2 :- prev ko connect kro curr ke next se
    prev -> next = curr -> next;

    // step3 :- memory free kr do
    curr -> next = NULL;
    delete curr;
}

Node* reverseUsingRecursion(Node* &prev, Node* &curr){
    // base case
    if(curr == NULL){
        // LL reverse ho chuki hai
        return prev;
    }

    // 1 case solve kr do baaki recursion dekh lega
    Node* forward = curr -> next;
    curr -> next = prev;

    reverseUsingRecursion(curr, forward);
}

Node* reverseUsingLoop(Node* &head){
    Node* prev = NULL;
    Node* curr = head;

    while(curr != NULL){
        Node* temp = curr -> next;
        curr -> next = prev;
        prev = curr;
        curr = temp;
    }

    return prev;
}



int main() {
    
    Node* head = NULL;
    Node* tail = NULL;

    insertAtHead(head, tail, 20);
    insertAtHead(head, tail, 30);
    insertAtHead(head, tail, 40);
    insertAtHead(head, tail, 50);
    insertAtTail(head, tail, 10);
    // insertAtPosition(100, 3, head, tail);
    // insertAtPosition(100, 0, head, tail);
    // insertAtPosition(100, 7, head, tail);
    // deleteNode(1, head, tail);
    // deleteNode(5, head, tail);
    // deleteNode(3, head, tail);

    
    cout << "Printing the LL" << endl;
    print(head);
    cout << endl;

    cout << "Printing after reverse: " << endl;
    Node* prev = NULL;
    Node* curr = head;

    head = reverseUsingRecursion(prev, curr);
    // head = reverseUsingLoop(head);



    print(head);
    return 0;
}