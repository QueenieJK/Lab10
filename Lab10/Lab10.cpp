#include <iostream>
using namespace std;
//zadanie 1:
struct Node {
    int data;
    Node* prev;
    Node* next;
};
void add(Node*& head, Node*& tail, int value){
    Node* newNode = new Node;
    newNode->data = value;
    newNode->prev = nullptr;
    newNode->next = nullptr;
    if (head == nullptr) {
        head == newNode;
        tail = newNode;
    }
    else {
        newNode->prev = tail;
        tail->next = newNode;
        tail = newNode;
    }
    }
//zadanie 2:
void remove(Node*& head, Node*& tail) {
    if (head == nullptr) {
        return;
    }
    else if (head == tail) {
        delete head;
        head = nullptr;
        tail = nullptr;
    }
    else {
        Node* temp = head;
        head = head->next;
        head->prev = nullptr;
        delete temp;
    }
}
//zadanie 3:
void add2(Node*& head, Node*& tail, Node* p, int value) {
    if (p == nullptr) {
        return;
    }
    Node* newNode = new Node;
    newNode->data = value;
    newNode->prev = nullptr;
    newNode->next = nullptr;
    if (p == tail) {
        newNode->prev = tail;

    }

}

int main()
{
    

}


