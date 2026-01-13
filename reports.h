/********************************
 * COSC 2436
 * Linked List Assignment
 * Do not modify this comment
 *
 * DO NOT MODIFY THIS FILE
 *******************************/

#ifndef TESTING_H
#define TESTING_H

#define ILLEGAL_ID -1
#define GETS 4

#include "testdata.h"
#include "linkedlist.h"

void simpleReport(LinkedList*);
void runReports(LinkedList*, TestData*);
void checkListReport(LinkedList*);
void randomListGetReport(LinkedList*, TestData*);
void randomListExistsReport(LinkedList*, TestData*);



#endif //TESTING_H
