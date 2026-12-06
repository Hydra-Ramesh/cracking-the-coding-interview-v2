/*
* Given a circular linked list, implement an algorithm that returns the node at the beginning of the loop.
* DEFINITION
* A circular linked list is a linked list where the last node points back to the first node, forming a circle.
*/

#include<iostream>
using namespace std;

class Node{
public:
    int data;
    Node* next;

    Node(int val){
        data=val;
        next=nullptr;
    }

    Node* findBeginning(){
        Node* slow=this;
        Node* fast=this;

        while(fast!=nullptr&&fast->next!=nullptr){
            slow=slow->next;
            fast=fast->next->next;
            if(slow==fast){
                break;
            }
        }

        if(fast==nullptr||fast->next==nullptr){
            return nullptr;
        }

        slow=this;
        while(slow!=fast){
            slow=slow->next;
            fast=fast->next;
        }

        return fast;
    }
};

int main(){
    Node* head=new Node(1);
    Node* n2=new Node(2);
    Node* n3=new Node(3);
    Node* n4=new Node(4);
    Node* n5=new Node(5);

    head->next=n2;
    n2->next=n3;
    n3->next=n4;
    n4->next=n5;
    n5->next=n3;

    Node* loopStart=head->findBeginning();
    if(loopStart!=nullptr){
        cout<<loopStart->data<<endl;
    }else{
        cout<<"No loop"<<endl;
    }

    n5->next=nullptr;
    delete n5;
    delete n4;
    delete n3;
    delete n2;
    delete head;

    return 0;
}