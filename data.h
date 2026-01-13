/********************************
 * COSC 2436
 * Linked List Assignment
 * Do not modify this comment
 *
 * DO NOT MODIFY THIS FILE
 *******************************/

#ifndef DATA_H
#define DATA_H

#include "string"

struct Data {
    int id;
    std::string data;
};

struct Node {
    Data data;
    Node *next;
    Node *prev;
};

#endif /* DATA_H */
