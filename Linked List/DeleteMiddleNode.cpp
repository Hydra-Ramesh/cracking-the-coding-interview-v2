/*
* Delete Middle Node: Implement an algorithm to delete a node in the middle of a singly linked list,
* given only access to that node.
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
    // Count the number of nodes in the linked list
    int countNodes() {
        int count = 0;
        Node* current = this;
        while (current != nullptr) {
            count++;
            current = current->next;
        }
        return count;
    }

    // Delete a node in the middle of the linked list, given only access to that node
    void deleteMiddleNode(Node* node) {
        if (node == nullptr || node->next == nullptr) {
            cout << "Cannot delete the given node." << endl;
            return;
        }

        Node* nextNode = node->next;
        node->data = nextNode->data;
        node->next = nextNode->next;
        delete nextNode; // Free the memory of the deleted node
    }
    // If we have not access of middle node then we can use two pointer approach to find the middle node and delete it.

    /**
     * Find the middle node of the linked list using two pointers and delete it.
     */
    void deleteMiddleNodeTwoPointers() {
        if (this == nullptr || this->next == nullptr) {
            cout << "Cannot delete the middle node." << endl;
            return;
        }

        Node* slow = this;
        Node* fast = this;
        Node* prev = nullptr;

        while (fast != nullptr && fast->next != nullptr) {
            prev = slow;
            slow = slow->next;
            fast = fast->next->next;
        }

        // Now, 'slow' points to the middle node
        if (prev != nullptr) {
            prev->next = slow->next; // Bypass the middle node
            delete slow; // Free the memory of the deleted node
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
    head->deleteMiddleNode(head->next->next); // Delete the node with value 3
    head->printList();
    return 0;
}