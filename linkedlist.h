/*********************************************************
* Name: Rayla Dwight
* Assignment: COSC-2436 Assignment 6 Linked Lists
* Purpose: Header file for the LinkedList class, an ADT. All
* directives for the LinkedList class methods are located here.
*********************************************************/

#ifndef LINKEDLIST_H
#define LINKEDLIST_H

#include <iostream>
#include <stdexcept>
#include "data.h"

class LinkedList {

    public:

    /************************
    Constructor/Deconstructor
    ************************/
    LinkedList();

    ~LinkedList();

    /****************
    Getters/Accessors
    ****************/
    bool getNode(int, Data*);
    int getCount();
    bool exists(int);
    bool validate();
    bool isEmpty();


    /***************
    Setters/Mutators
    ***************/
    bool addNode(int, Data*);
    bool deleteNode(int);
    void clear();

    /************
    Print Methods
    ************/
    void print(bool = false);

    private:

    /*********
    Attributes
    *********/
    Node *head;

};

#endif //LINKEDLIST_H