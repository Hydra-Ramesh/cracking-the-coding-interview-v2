/*
* Write code to remove duplicates from a unsorted linked list.
*/
#include <iostream>
using namespace std;
// Definition for singly-linked list node
class Node {
public:
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = nullptr;
    }

    // Function to print the linked list
    void printList() {
        Node* current = this;
        while (current != nullptr) {
            cout << current->data << " ";
            current = current->next;
        }
        cout << endl;
    }
    /*
    * Start from the head of the linked list and for each node, check all subsequent nodes for duplicates.
    * If a duplicate is found, remove it by adjusting the next pointer of the previous node to skip the duplicate node.
    * Time complexity: O(n^2), where n is the number of nodes in the linked list. This is because for each node,
    * we may have to traverse the rest of the list to check for duplicates.
    * Space complexity: O(1).
    */
    void removeDuplicates() {
        Node* current = this;
        while (current != nullptr) {
            Node* runner = current;
            while (runner->next != nullptr) {
                if (runner->next->data == current->data) {
                    Node* temp = runner->next;
                    runner->next = runner->next->next;
                    delete temp; // Free memory of the removed node
                } else {
                    runner = runner->next;
                }
            }
            current = current->next;
        }
    }
};


int main(){
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(2);
    head->next->next->next->next = new Node(4);
    head->printList();
    head->removeDuplicates();
    head->printList();
    return 0;
}