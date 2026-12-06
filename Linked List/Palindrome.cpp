/**
 * Implement a function to check if a linked list is a palindrome.
 * A palindrome is a sequence that reads the same backward as forward.
 */

 #include <iostream>
 using namespace std;
 class Node{
    public:
        int data;
        Node* next;
        Node(int val){
            data = val;
            next = nullptr;
        }
        // Function to print the linked list
        void printList(){
            Node* current = this;
            while(current != nullptr){
                cout << current->data << " ";
                current = current->next;
            }
            cout << endl;
        }

        // Function to check if the linked list is a palindrome without using extra space
        bool isPalindrome(){
            if(this == nullptr || this->next == nullptr){
                return true; // Empty list or single node is a palindrome
            }

            // Find the middle of the linked list using slow and fast pointers
            Node* slow = this;
            Node* fast = this;
            while(fast != nullptr && fast->next != nullptr){
                slow = slow->next;
                fast = fast->next->next;
            }

            // Reverse the second half of the linked list
            Node* prev = nullptr;
            Node* current = slow;
            while(current != nullptr){
                Node* nextNode = current->next;
                current->next = prev;
                prev = current;
                current = nextNode;
            }

            // Compare the first half and the reversed second half
            Node* firstHalf = this;
            Node* secondHalf = prev; // Head of the reversed second half
            while(secondHalf != nullptr){
                if(firstHalf->data != secondHalf->data){
                    return false; // Not a palindrome
                }
                firstHalf = firstHalf->next;
                secondHalf = secondHalf->next;
            }

            return true; // Is a palindrome
        }
 };

 int main(){
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(2);
    head->next->next->next->next = new Node(1);
    head->printList();
    if(head->isPalindrome()){
        cout << "The linked list is a palindrome." << endl;
    }else{
        cout << "The linked list is not a palindrome." << endl;
    }
    return 0;
 }