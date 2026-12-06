/**
 * You have given two linked lists representing two non-negative numbers. The digits are stored in reverse order, and each of their nodes contains a single digit. Add the two numbers and return the sum as a linked list.
 * You may assume the two numbers do not contain any leading zero, except the number 0 itself.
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
};

Node* addListsReverse(Node* l1,Node* l2){
    Node* dummy=new Node(0);
    Node* tail=dummy;
    int carry=0;

    while(l1!=nullptr||l2!=nullptr||carry!=0){
        int sum=carry;
        if(l1!=nullptr){
            sum+=l1->data;
            l1=l1->next;
        }
        if(l2!=nullptr){
            sum+=l2->data;
            l2=l2->next;
        }
        carry=sum/10;
        tail->next=new Node(sum%10);
        tail=tail->next;
    }

    Node* result=dummy->next;
    delete dummy;
    return result;
}

int main(){
    Node* l1=new Node(2);
    l1->next=new Node(4);
    l1->next->next=new Node(3);

    Node* l2=new Node(5);
    l2->next=new Node(6);
    l2->next->next=new Node(4);

    Node* result=addListsReverse(l1,l2);
    while(result!=nullptr){
        cout<<result->data<<" ";
        result=result->next;
    }
    cout<<endl;
    return 0;
}