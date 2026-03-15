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
bool LinkedList::getNode(int id, Data* out) const {
    /*******************************************************************
    Returns a true or false based on the node exists, and either assigns the values in
    that Node to out by reference or default values if the LinkedList is empty

    @param (int) id : the id of the node to get
    @param (Data*) out : a pointer to a Data struct to write the values of the
                         node to if successful otherwise the default values
    @return (bool) found : a success flag true or false if the passed node id exists
    @exception na : na
    @note uses a while loop because the size of the LinkedList is unbounded
    ******************************************************************/

    Node* current = head;
    bool found = false;

    if (out != nullptr) {
        //no need to declare current != nullptr, pointers implicitly convert to boolean
        while (current && !found) {
            if (current->data.id == id) {
                out->id = current->data.id;
                out->data = current->data.data;
                found = true;
            } else {
                current = current->next;
            }
        }

        if (!found) {
            out->id = -1;
            out->data = "";
        }
    }

    return found;
}

int LinkedList::getCount() const {
    /*******************************************************************
    Counts the number of nodes present

    @param na : na
    @return (int) count : the number of nodes present
    @exception na : na
    @note uses a while loop because the size of the LinkedList is unbounded
    ******************************************************************/

    int count = 0;
    Node* current = head;

    while (current) {
        count++;
        current = current->next;
    }

    return count;
}

bool LinkedList::exists(int id) const {
    /*******************************************************************
    Returns a true or false based on if the node exists.

    @param (int) id : the id of the node to check for
    @return (bool) ok : a success flag true or false if the passed node exists
    @exception na : na
    @note uses a while loop because the size of the LinkedList is unbounded
    ******************************************************************/

    Node* current = head;
    bool found = false;

    while (current && !found) {
        if (current->data.id == id) {
            found = true;
        } else {
            current = current->next;
        }
    }

    return found;
}

bool LinkedList::validate() const {
    /*******************************************************************
    Checks and validates LinkedList status and contents

    @param na : na
    @return (bool) ok : a success flag if the entire LinkedList is valid
    @exception na : na
    @note uses a while loop because the size of the LinkedList is unbounded
    ******************************************************************/

    bool valid = true;
    Node* current = head;

    if (current && current->prev != nullptr) {
        valid = false;
    }

    while (current && valid) {
        if (current->next) {
            if (current->next->prev != current) {
                valid = false;
            }
            if (current->data.id >= current->next->data.id) {
                valid = false;
            }
        }
        current = current->next;
    }

    return valid;
}

bool LinkedList::isEmpty() const {
    /*******************************************************************
    Checks if the LinkedList does or does not have nodes

    @param na : na
    @return (bool) ok : a success flag if there are no nodes in the LinkedList
    @exception na : na
    @note na
    ******************************************************************/

    bool empty = false;

    if (head == nullptr) {
        empty = true;
    }

    return empty;
}

/***************
Setters/Mutators
***************/

bool LinkedList::addNode(int id, std::string* data) {
    /*******************************************************************
    Adds a node to the list, returning true if successful

    @param (int) id : the id to write to the new node
    @param (string*) data : a pointer to a string to write to the new node
    @return (bool) ok : a success flag true or false if the operation was successful
    @exception na : na
    @note validates data before parsing, returns false if a duplicate exists
    ******************************************************************/

    bool added = false;
    Node* location = nullptr;
    Node* newNode = nullptr;
    Node* previous = nullptr;

    if (id > 0 && data != nullptr && *data != "") {

        location = findInsertLocation(id);

        if (location == nullptr || location->data.id != id) {

            newNode = createNode(id, *data);

            if (head == nullptr) {
                head = newNode;
            }
            else if (location == head) {
                newNode->next = head;
                head->prev = newNode;
                head = newNode;
            }
            else if (location == nullptr) {
                previous = findTail();
                previous->next = newNode;
                newNode->prev = previous;
            }
            else {
                previous = location->prev;

                newNode->next = location;
                newNode->prev = previous;

                previous->next = newNode;
                location->prev = newNode;
            }

            added = true;
        }
    }

    return added;
}

bool LinkedList::deleteNode(int id) {
    /*******************************************************************
    Deletes a node if it exists in the LinkedList

    @param (int) id : the id of the node to delete
    @return (bool) ok : a success flag true or false if the operation was successful
    @exception na : na
    @note uses a while loop because the size of the LinkedList is unbounded
    ******************************************************************/

    bool deleted = false;
    Node* current = head;

    while (current && !deleted) {
        if (current->data.id == id) {
            deleted = true;

            if (current->prev == nullptr && current->next == nullptr) {
                head = nullptr;
            } else if (current->prev == nullptr) {
                head = current->next;
                head->prev = nullptr;
            } else if (current->next == nullptr) {
                current->prev->next = nullptr;
            } else {
                current->prev->next = current->next;
                current->next->prev = current->prev;
            }

            delete current;
        } else {
            current = current->next;
        }
    }

    return deleted;
}

void LinkedList::clear() {
    /*******************************************************************
    Clears the existing LinkedList of all nodes

    @param na : na
    @return na : na
    @exception na : na
    @note uses a while loop because the size of the LinkedList is unbounded
    ******************************************************************/

    Node* current = head;
    Node* nextNode = nullptr;

    while (current) {
        nextNode = current->next;
        delete current;
        current = nextNode;
    }

    head = nullptr;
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
    @note uses while loops because the size of the LinkedList is unbounded
    ******************************************************************/

    if (head == nullptr) {
        std::cout << "    List is empty" << std::endl;
    } else {

        Node* current = head;
        int index = 1;

        if (!reverse) {

            while (current) {
                std::cout << "    " << index << ": " << current->data.id << " : " << current->data.data << std::endl;

                current = current->next;
                index++;
            }

        } else {

            while (current->next) {
                current = current->next;
            }

            while (current) {
                std::cout << "    " << index << ": " << current->data.id << " : " << current->data.data << std::endl;

                current = current->prev;
                index++;
            }
        }
    }
}

/*************
Helper Methods
*************/

Node* LinkedList::findInsertLocation(int id) const {
    /*******************************************************************
    Finds the location of where to insert a node. Assists in identifying duplicates

    @param (int) id : the id of the node to insert and check for duplicates
    @return (Node*) : a pointer to the node to insert at
    @exception na : na
    @note uses a while loop because the size of the LinkedList is unbounded
    ******************************************************************/

    Node* current = head;

    while (current && current->data.id < id) {
        current = current->next;
    }

    return current;
}

Node* LinkedList::findTail() const {
    /*******************************************************************
    Finds the tail of the LinkedList

    @param na : na
    @return (Node*) : a pointer to the node at the tail
    @exception na : na
    @note uses a while loop because the size of the LinkedList is unbounded
    ******************************************************************/

    Node* current = head;

    while (current && current->next) {
        current = current->next;
    }

    return current;
}

Node* LinkedList::createNode(int id, const std::string& str) {
    /*******************************************************************
    A helper function for creating new nodes, simplifies addNode method and
    protects agains pointer mishandling

    @param (int) id : the id to write to the new node
    @param (string&) out : a pointer to a string to write to the new node
    @return (Node*) : A new node to be added to the LinkedList
    @exception na : na
    @note na
    ******************************************************************/

    Node* newNode = new Node;

    newNode->data.id = id;
    newNode->data.data = str;

    // Initializing next and prev to nullptr to prevent compiler garbage insertion
    newNode->next = nullptr;
    newNode->prev = nullptr;

    return newNode;
}
