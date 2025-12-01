#ifndef LINKED_LIST
#define LINKED_LIST

class Node{
    public:

    Node *next;
    int data;

};


class LinkedList{
    private:
    Node *head;

    public:
    LinkedList();
    ~LinkedList();

    void insert(int data);
    void  remove(int data);
    void print();
    Node *search(int data);
    void reverse();
   
};


#endif