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
    explicit LinkedList();

    ~LinkedList();

    /****************
    Getters/Accessors
    ****************/
    bool getNode(int, Data*) const;
    int getCount() const;
    bool exists(int) const;
    bool validate() const;
    bool isEmpty() const;


    /***************
    Setters/Mutators
    ***************/
    bool addNode(int, std::string*);
    bool deleteNode(int);
    void clear();

    /************
    Print Methods
    ************/
    void print(bool = false) const;

    private:

    /*********
    Attributes
    *********/
    Node *head;

    /****************
    Getters/Accessors
    ****************/
    Node* findInsertLocation(int) const;
    Node* findTail() const;

    /***************
    Setters/Mutators
    ***************/
    Node* createNode(int, const std::string&);

};

#endif //LINKEDLIST_H