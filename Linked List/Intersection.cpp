/**
 * Given two singly linked lists, determine if the two lists intersect.
 * Return the intersecting node. Note that the intersection is defined based on reference, not value.
 * That is, if the kth node of the first linked list is the exact same node (by reference) as the jth node of the second linked list,
 * then they are intersecting.
 */

#include <iostream>
using namespace std;
class Node
{
public:
    int data;
    Node *next;

    Node(int val)
    {
        data = val;
        next = nullptr;
    }

    // Function to print the linked list
    void printList()
    {
        Node *current = this;
        while (current != nullptr)
        {
            cout << current->data << " ";
            current = current->next;
        }
        cout << endl;
    }
    Node *getIntersectionNodeSwitch(Node *headA, Node *headB)
    {
        Node *ptrA = headA;
        Node *ptrB = headB;

        while (ptrA != ptrB)
        {
            ptrA = (ptrA == nullptr) ? headB : ptrA->next;
            ptrB = (ptrB == nullptr) ? headA : ptrB->next;
        }

        return ptrA;
    }
};


int main()
{
    Node *headA = new Node(4);
    headA->next = new Node(1);
    Node *intersection = new Node(8);
    headA->next->next = intersection;
    intersection->next = new Node(4);
    intersection->next->next = new Node(5);

    Node *headB = new Node(5);
    headB->next = new Node(0);
    headB->next->next = new Node(1);
    headB->next->next->next = intersection;

    headA->printList();
    headB->printList();

    Node *result = headA->getIntersectionNodeSwitch(headA, headB);
    if (result != nullptr)
    {
        cout << "Intersection at node with value: " << result->data << endl;
    }
    else
    {
        cout << "No intersection." << endl;
    }

    return 0;
}