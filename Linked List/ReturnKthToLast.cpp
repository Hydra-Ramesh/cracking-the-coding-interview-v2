/*
 * Return Kth to Last: Implement an algorithm to find the kth to last element of a singly linked list.
 * For example, if k = 1, return the last element; if k = 2, return the second to last element, and so on.
 * You may assume that k is a positive integer and is less than or equal to the length of the linked list. 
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

    // Find the kth to last element of the linked list
    Node* kthToLast(int k) {
        int totalNodes = countNodes();
        if (k <= 0 || k > totalNodes) {
            return nullptr; // Invalid k
        }

        Node* current = this;
        for (int i = 0; i < totalNodes - k; i++) {
            current = current->next;
        }
        return current;
    }

    /**
     * Find the kth to last element of the linked list using two pointers.
     * @param k The position from the end (1-indexed)
     * @return The kth to last node, or nullptr if k is invalid
     */
    Node* kthToLastTwoPointers(int k) {
        if (k <= 0) {
            return nullptr; // Invalid k
        }

        Node* p1 = this;
        Node* p2 = this;

        // Move p1 k nodes into the list
        for (int i = 0; i < k; i++) {
            if (p1 == nullptr) {
                return nullptr; // k is larger than the length of the list
            }
            p1 = p1->next;
        }

        // Move both pointers until p1 reaches the end
        while (p1 != nullptr) {
            p1 = p1->next;
            p2 = p2->next;
        }

        return p2; // p2 is now at the kth to last element
    }
};


int main(){
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(2);
    head->next->next->next->next = new Node(4);
    head->printList();
    head->kthToLast(2)->printList();
    return 0;
}