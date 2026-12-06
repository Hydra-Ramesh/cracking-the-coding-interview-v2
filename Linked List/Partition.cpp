/*
 * Partition a linked list around a value x, such that all nodes less than x come before all nodes greater than or equal to x.
 * If x is not present in the list, the partition can be anywhere.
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

    void printList(){
        Node* current=this;
        while(current!=nullptr){
            cout<<current->data<<" ";
            current=current->next;
        }
        cout<<endl;
    }

    Node* partition(int x){
        Node* beforeStart=nullptr;
        Node* beforeEnd=nullptr;
        Node* afterStart=nullptr;
        Node* afterEnd=nullptr;

        Node* current=this;
        while(current!=nullptr){
            Node* nextNode=current->next;
            current->next=nullptr;

            if(current->data<x){
                if(beforeStart==nullptr){
                    beforeStart=current;
                    beforeEnd=beforeStart;
                }else{
                    beforeEnd->next=current;
                    beforeEnd=current;
                }
            }else{
                if(afterStart==nullptr){
                    afterStart=current;
                    afterEnd=afterStart;
                }else{
                    afterEnd->next=current;
                    afterEnd=current;
                }
            }
            current=nextNode;
        }

        if(beforeStart==nullptr){
            return afterStart;
        }

        beforeEnd->next=afterStart;
        return beforeStart;
    }
};

int main(){
    Node* head=new Node(3);
    head->next=new Node(5);
    head->next->next=new Node(8);
    head->next->next->next=new Node(5);
    head->next->next->next->next=new Node(10);
    head->next->next->next->next->next=new Node(2);
    head->next->next->next->next->next->next=new Node(1);

    cout<<"Original List: ";
    head->printList();

    int x=5;
    Node* partitionedList=head->partition(x);

    cout<<"Partitioned List around "<<x<<": ";
    partitionedList->printList();

    delete partitionedList;
    delete head->next->next->next->next->next->next;
    delete head->next->next->next->next->next;
    delete head->next->next->next->next;
    delete head->next->next->next;
    delete head->next->next;
    delete head->next;
    delete head;

    return 0;
}