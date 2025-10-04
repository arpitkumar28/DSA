#include<iostream>

struct node {
    int data;
    struct node* link;
    node(int val) : data(val), link(nullptr) {} 
};
int min() {
    node* start = nullptr; 
        int val = 0;


    node* newnode = new node(val);

    newnode->link = start;
    start = newnode;

    return 0;
}

