#include <iostream>
using namespace std;


// Node Class
class Node {
public:
    int data;
    Node* next;

    // Constructor
    Node(int value) {
        data = value;
        next = nullptr;
    }
};


// Linked List Class
class LinkedList {
private:
    Node* head;

public:

    // Constructor
    LinkedList() {
        head = nullptr;
    }


    // 1. Insert at Start
    void insertStart(int value) {

        Node* newNode = new Node(value);

        newNode->next = head;

        head = newNode;
    }


    // 2. Insert at End
    void insertEnd(int value) {

        Node* newNode = new Node(value);

        // If list is empty
        if (head == nullptr) {
            head = newNode;
            return;
        }

        Node* temp = head;

        // Go to last node
        while (temp->next != nullptr) {
            temp = temp->next;
        }

        temp->next = newNode;
    }


    // 3. Insert at Specific Position
    void insertMiddle(int value, int position) {

        // Position 1 means insert at start
        if (position == 1) {
            insertStart(value);
            return;
        }

        Node* newNode = new Node(value);

        Node* temp = head;

        // Go to previous node
        for (int i = 1;
             i < position - 1 && temp != nullptr;
             i++) {

            temp = temp->next;
        }


        // Invalid position
        if (temp == nullptr) {
            cout << "Invalid Position!" << endl;

            delete newNode;
            return;
        }


        // Connect new node
        newNode->next = temp->next;

        temp->next = newNode;
    }


    // Display Linked List
    void display() {

        if (head == nullptr) {
            cout << "Linked List is empty!" << endl;
            return;
        }

        Node* temp = head;

        while (temp != nullptr) {

            cout << temp->data << " -> ";

            temp = temp->next;
        }

        cout << "NULL" << endl;
    }
};



int main() {

    LinkedList list;


    // Insert at End
    list.insertEnd(10);
    list.insertEnd(20);
    list.insertEnd(30);

    cout << "Original List: ";
    list.display();


    // Insert at Start
    list.insertStart(5);

    cout << "After Insert at Start: ";
    list.display();


    // Insert in Middle / Position
    list.insertMiddle(15, 3);

    cout << "After Insert at Position 3: ";
    list.display();


    // Insert at End
    list.insertEnd(40);

    cout << "After Insert at End: ";
    list.display();


    return 0;
}