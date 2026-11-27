#include<iostream>
#include<bits/stdc++.h>
using namespace std;

class Node{
    public:
    int data;
    Node* prev;
    Node* next;

    Node(){
        this->data = 0;
        this->prev = NULL;
        this->next = NULL;
    }

    Node(int data){
        this->data = data;
        this->prev = NULL;
        this->next = NULL;
    }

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

int getLength(Node* &head){
    Node* temp = head;
    int len = 0;

    while(temp != NULL){
        len++;
        temp = temp -> next;
    }

    return len;
}

void insertAtHead(Node* &head, Node* &tail, int data){
    // LL empty ho to
    if(head == NULL){
        Node* newNode = new Node(data);
        head = newNode;
        tail = newNode;
        return;
    }

    // LL empty na ho to
    // step1 :- create new node
    Node* newNode = new Node(data);
    // step2 :- connect new node with head
    newNode -> next = head;
    // step3 :- connect head with new Node
    head -> prev = newNode;
    // step4 :- update head
    head = newNode;
}

void insertAtTail(Node* &head, Node* &tail, int data){
    // LL empty ho to
    if(head == NULL){
        Node* newNode = new Node(data);
        head = newNode;
        tail = newNode;
        return;
    }

    // LL empty na ho to

    // step1 :- create a new node
    Node* newNode = new Node(data);
    // step2 :- tail ko new node se connect kro
    tail -> next = newNode;
    // step3:- new node ko tail se connect kro
    newNode -> prev = tail;
    // step4:- update tail
    tail = newNode;
}

void insertAtPosition(Node*&head, Node* &tail, int data, int position){
    // LL empty ho to
    if(head == NULL){
        Node* newNode = new Node(data);
        head = newNode;
        tail = newNode;
        return;
    }

    // LL empty na ho to

    // head pr insert krne k liye
    if(position == 1){
        insertAtHead(head, tail, data);
        return;
    }

    // tail pr insert krne k liye
    int len = getLength(head);
    if(position > len){
        insertAtTail(head, tail, data);
        return;
    }

    // middle pr insert krne k liye
    // step1 :- find the position of previous and current node
    Node* prevNode = head;

    int i = 1;
    while(i < position-1){
        prevNode = prevNode -> next;
        i++;
    }
    Node* curr = prevNode -> next;

    // step2 :- create a new node
    Node* newNode = new Node(data);

    // step3 :- connect prev node with new node and new node with prev node
    prevNode -> next = newNode;
    newNode -> prev = prevNode;

    // step4 :- connect curr node with new node and new node with curr node
    curr -> prev = newNode;
    newNode -> next = curr;
}

void deleteAtPos(Node* &head, Node* &tail, int position){
    // LL empty ho to
    if(head == NULL){
        cout << "LL is empty, deletion not possible" << endl;
        return;
    }

    // LL me sirf 1 node ho to
    if(head -> next == NULL){
        Node* temp = head;
        head = NULL;
        tail = NULL;
        delete temp;
        return;
    }

    // LL empty na ho to
    // head pr delete krne k liye
    if(position == 1){
        Node* temp = head;
        head = head -> next;
        head -> prev = NULL;
        temp -> next = NULL;
        delete temp;
        return;
    }

    // length find kro
    int len = getLength(head);
    // tail pr delete krne k liye
    if(position > len){
        cout << "enter a valid position" << endl;
        return;
    }

    if(position == len){
        Node* temp = tail;
        tail = tail -> prev;
        tail -> next = NULL;
        temp -> prev = NULL;
        delete temp;
        return;
    }

    // middle pr delete krne k liye
    // step1 :- find the position of left, curr, right node
    Node* left = head;
    int i = 1;

    while(i < position-1){
        left = left -> next;
        i++;
    }
    Node* curr = left -> next;
    Node* right = curr -> next;

    // step2 :- connect left node with right node and right node with left node
    left -> next = right;
    right -> prev = left;

    // step3 :- disconnect curr node from both left and right node
    curr -> next = NULL;
    curr -> prev = NULL;

    // step4 :- delete curr node
    delete curr;
    

}

int main() {
    Node* first = new Node(10);    
    Node* second = new Node(20);    
    Node* third = new Node(30);

    Node* head = first;
    Node* tail = third;
    
    first -> next = second;
    second -> prev = first;
    
    second -> next = third;
    third -> prev = second;
    
    insertAtHead(head, tail, 5);
    insertAtTail(head, tail, 40);
    insertAtPosition(head, tail, 25, 9);
    deleteAtPos(head, tail, 1);
    print(head);
    
    

    return 0;
}