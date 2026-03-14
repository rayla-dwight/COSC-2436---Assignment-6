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
bool getNode(int id, Data* out) {
    /*******************************************************************
    Returns a true or false based on the node exists, and either assigns the values in
    that Node to out by reference or default values if the stack is empty

    @param (Data*) out : a pointer to a Data struct to write the values
                         of the Data struct at the top of the stack if
                         successful
    @return (bool) ok : a success flag true or false if the passed node id exists
    @exception na : na
    @note checks for nullptr error for special handling in functions
    ******************************************************************/
}

bool getCount() {
    /*******************************************************************
    Returns a true or false based on if the LinkedList has Nodes and counts
    the number of nodes present.

    @param na : na
    @return (bool) ok : a success flag true or false if the LinkedList has nodes
                        or not
    @exception na : na
    @note checks for nullptr error for special handling in functions
    ******************************************************************/
}