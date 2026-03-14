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