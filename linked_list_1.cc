#include<iostream>
#include "linked_list.h"

using namespace std;

LinkedList:: LinkedList(){
    this->head=nullptr;
}

// Delete all element from the memory easily best way 
LinkedList::~LinkedList(){
    Node *n=this->head;
    while(n!=nullptr){
        Node *aux=n;
        n=n->next;
        delete aux;
    }
}

void LinkedList::insert(int data){
 // inserting into the front of the linked list 
 Node *n= new Node();
 n->data=data;
 n->next=this->head;
 this->head=n;
}

void LinkedList::remove(int data){
 // if data might be on head of the linked list 
 Node *next=nullptr;
 Node *current=this->head;

 if(current && current->data==data){
  next=current->next;
  this->head=next;
  delete current;
  return ;
 }

 
 while(  current!=nullptr && current->data!=data ){
  next=current;
  current=current->next;
 }
 if(current==nullptr){
      throw std::out_of_range("Element not found in list");
 }
 next->next=current->next;
 delete current;
 return ;
}


void LinkedList::reverse(){
 Node *current=this->head;
 Node *prev=nullptr;
 Node *forward=nullptr;

 while(current!=nullptr){
    forward=current->next;
    current->next=prev;
    prev=current;
    current=forward;
 }
  this->head=prev;

}


void LinkedList::print(){
    Node *n=this->head;
    while(n!=nullptr){
        cout << n->data << " ";
        n=n->next;
    }
}

// Search function 
Node *LinkedList::search(int data){
    Node *n=this->head;
    while(n!=nullptr){
       if(n->data==data){
        break;
       }
       n=n->next;
    
    }
 return n;
}


