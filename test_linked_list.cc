#include<iostream>
#include "linked_list.h"
#include "linked_list_1.cc"
using namespace std;


int main(){
    LinkedList ll;
    for(int i=0; i<20; i++){
        ll.insert(i);
    }

    ll.print();
    cout << endl;
    ll.insert(20);
    ll.print();
    return 0;
}