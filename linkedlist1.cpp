#include <iostream>
using namespace std;

struct node{
    int data;
    node *next;

};

int main(){
    node *head= NULL;
    node *first= new  node;
    node *second= new node;
    node *third= new node;
    first->data=10;
    first->next= second;
    second->data=20;
    second->next= third;
    third->data=30;
    third->next= NULL;
    head=first;
    node *temp=head;
    cout<<"linked list elements are:"<<endl;
    while(temp!= NULL){
        cout<<temp->data<<endl;
        temp=temp->next;
    }
    return 0;
}    