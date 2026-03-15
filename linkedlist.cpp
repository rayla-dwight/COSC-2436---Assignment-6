/*********************************************************
* Name: Rayla Dwight
* Assignment: COSC-2436 Assignment 6 Linked Lists
* Purpose: This is a class file which contains all the methods necessary
* to create, access, mutate, and destroy LinkedList ADT objects.
*********************************************************/

#include "linkedlist.h"

LinkedList::LinkedList() {
    /****************************************************************
    Constructor for LinkedList. It accepts no parameters.

    @param na : na
    @return na : na
    @exception na : na
    @note When the constructor completes, the object is fully
    ready for use. No further set-up needed.
    ****************************************************************/

    head = nullptr;

    // creates Nodes dynamically
    Node *node1;
    node1 = new Node;
    Node *node2;
    node2 = new Node;
    Node *node3;
    node3 = new Node;


    node1->data.id = 1; // put data in node1
    node1->data.data = "Hello"; // put data in node1

    node2->data.id = 2; // put data in node2
    node2->data.data = "World"; // put data in node2

    node3->data.id = 3; // put data in node3
    node3->data.data = "Linked Lists are awesome!"; // put data in node3

    // build a linked list (of size 3) out of the nodes made above
    head = node1;         // first point the head at node1
    node1->prev = NULL;   // point node1 prev to NULL because there is no previous
    node1->next = node2;  // point node1 next to node2
    node2->prev = node1;  // point node2 back to node1
    node2->next = node3;  // point node2 next to node3
    node3->prev = node2;  // point node3 back to node2
    node3->next = NULL;   // point node3 next to NULL because there is no next
}

LinkedList::~LinkedList() {
    /****************************************************************
    Destructor for LinkedList. It calls the clear() function to empty the
    LinkedList.

    @param na : na
    @return na : na
    @exception na : na
    @note na
    *****************************************************************/

    clear();
}

/****************
Getters/Accessors
****************/
bool LinkedList::getNode(int id, Data* out) const {
    /*******************************************************************
    Returns a true or false based on the node exists, and either assigns the values in
    that Node to out by reference or default values if the stack is empty

    @param (int) id : the id of the node to get
    @param (Data*) out : a pointer to a Data struct to write the values of the
                         node to if successful otherwise the default values
    @return (bool) ok : a success flag true or false if the passed node id exists
    @exception na : na
    @note checks for nullptr error for special handling in functions
    ******************************************************************/

    return false;
}

int LinkedList::getCount() const {
    /*******************************************************************
    Counts the number of nodes present excluding the head

    @param na : na
    @return (int) count : the number of nodes present
    @exception na : na
    @note checks for nullptr error for special handling in functions
    ******************************************************************/

    return 0;
}

bool LinkedList::exists(int id) const {
    /*******************************************************************
    Returns a true or false based on if the node exists.

    @param (int) id : the id of the node to check for
    @return (bool) ok : a success flag true or false if the passed node exists
    @exception na : na
    @note checks for nullptr error for special handling in functions
    ******************************************************************/

    return false;
}

bool LinkedList::validate() const {
    /*******************************************************************
    Checks and validates LinkedList status and contents

    @param na : na
    @return (bool) ok : a success flag if the entire LinkedList is valid
    @exception na : na
    @note checks for nullptr error for special handling in functions
    ******************************************************************/

    return false;
}

bool LinkedList::isEmpty() const {
    /*******************************************************************
    Checks if the LinkedList does or does not have nodes

    @param na : na
    @return (bool) ok : a success flag if there are no nodes in the LinkedList
    @exception na : na
    @note checks for nullptr error for special handling in functions
    ******************************************************************/

    return false;
}

/***************
Setters/Mutators
***************/

bool LinkedList::addNode(int id, std::string* data) {
    /*******************************************************************
    Adds a node to the list, returning true if successful

    @param (int) id : the id to write to the new node
    @param (Data*) out : a pointer to a string to write to the new node
    @return (bool) ok : a success flag true or false if the operation was successful
    @exception na : na
    @note checks for nullptr error for special handling in functions
    ******************************************************************/

    return false;
}

bool LinkedList::deleteNode(int id) {
    /*******************************************************************
    Deletes a node if it exists in the LinkedList

    @param (int) id : the id of the node to delete
    @return (bool) ok : a success flag true or false if the operation was successful
    @exception na : na
    @note checks for nullptr error for special handling in functions
    ******************************************************************/

    return false;
}

void LinkedList::clear() {
    /*******************************************************************
    Clears the existing LinkedList of all nodes

    @param na : na
    @return na : na
    @exception na : na
    @note sets head to nullptr and deallocates memory
    ******************************************************************/
}

/***********
Print Method
***********/

void LinkedList::print(bool reverse) const {
    /*******************************************************************
    Prints the list either forward or reversed based on the passed bool

    @param (bool) reverse : determines the print order, false for forward, true for
                          in reverse
    @return na : na
    @exception na : na
    @note checks for nullptr errors
    ******************************************************************/
}

/*************
Helper Methods
*************/

Node* LinkedList::findInsertLocation(int id) const {
    /*******************************************************************
    Finds the location of where to insert a node. Assists in identifying duplicates

    @param (int) id : the id of the node to insert and check for duplicates
    @return (Data*) : a pointer to the node to insert at
    @exception na : na
    @note checks for nullptr error for special handling in functions
    ******************************************************************/

    return nullptr;
}

Node* LinkedList::findTail() const {
    /*******************************************************************
    Finds the tail of the LinkedList

    @param na : na
    @return (Data*) : a pointer to the node at the tail
    @exception na : na
    @note checks for nullptr error for special handling in functions
    ******************************************************************/

    return nullptr;
}

Node *LinkedList::createNode(int, std::string *) {
    /*******************************************************************
    A helper function for creating new nodes, simplifies addNode method

    @param (int) id : the id to write to the new node
    @param (Data*) out : a pointer to a string to write to the new node
    @return (Node*) : A new node to be added to the LinkedList
    @exception na : na
    @note checks for nullptr error for special handling in functions
    ******************************************************************/

    return nullptr;
}
