/********************************
 * COSC 2436
 * Linked List Assignment
 * Do not modify this comment
 *
 * DO NOT MODIFY THIS FILE
 *******************************/

#include "reports.h"

void simpleReport(LinkedList *list) {
    std::cout << "list count: " << list->getCount() << std::endl;
    if(list->validate()) {
        std::cout << "list is valid." << std::endl;
    } else {
        std::cout << "list is NOT valid." << std::endl;
    }
    std::cout << std::endl << "\tPrinting list forward:" << std::endl;
    list->print();
    std::cout << std::endl << "\tPrinting list in reverse:" << std::endl;
    list->print(true);
    std::cout << std::endl;
}

void runReports(LinkedList *list, TestData *testData) {
    checkListReport(list);
    randomListGetReport(list, testData);
    randomListExistsReport(list, testData);
}

void checkListReport(LinkedList *list) {
    std::cout << "checking list...\n";
    if(list->validate()) {
        std::cout << "\tList is valid." << std::endl;
    } else {
        std::cout << "\tList is not valid." << std::endl;
    }
    if(list->isEmpty()) {
        std::cout << "\tList is empty." << std::endl;
    } else {
        std::cout << "\tList is not empty." << std::endl;
    }
    std::cout << "\tThere are " << list->getCount() << " nodes." << std::endl;

    std::cout << std::endl << "\tPrinting list forward:" << std::endl;
    list->print();
    std::cout << std::endl << "\tPrinting list in reverse:" << std::endl;
    list->print(true);

    std::cout << std::endl;
}

void randomListGetReport(LinkedList *list, TestData *testData) {
    //randomly getting a few nodes
    int getid; //tepporary id holder for testing
    Data tmpData; //temporary data holder for testing

    std::cout << "checking list random gets...\n";
    for (int i = 0; i < GETS; i++) {
        getid = testData->getRandomId();
        std::cout << "\tgetting " << getid << ": ";
        if (list->getNode(getid, &tmpData)) {
            std::cout << "found " << tmpData.id << ": " << tmpData.data << std::endl;
        } else {
            std::cout << "failed to find " << getid << std::endl;
        }
    }
    std::cout << "\tgetting " << MAXID + MAXID << ": ";
    if (list->getNode(MAXID + MAXID, &tmpData)) {
        std::cout << "found " << tmpData.id << ": " << tmpData.data << std::endl;
    } else {
        std::cout << "failed to find " << MAXID + MAXID << std::endl;
    }
    std::cout << "\tgetting " << ILLEGAL_ID << ": ";
    if (list->getNode(ILLEGAL_ID, &tmpData)) {
        std::cout << "found " << tmpData.id << ": " << tmpData.data << std::endl;
    } else {
        std::cout << "failed to find " << ILLEGAL_ID << std::endl;
    }    std::cout << std::endl;
}

void randomListExistsReport(LinkedList *list, TestData *testData) {
    //randomly getting a few nodes
    int getid; //tepporary id holder for testing

    std::cout << "checking list random exists...\n";
    for (int i = 0; i < GETS; i++) {
        getid = testData->getRandomId();
        std::cout << "\texists " << getid << ": ";
        if (list->exists(getid)) {
            std::cout << "found " << getid << std::endl;
        } else {
            std::cout << "failed to find " << getid << std::endl;
        }
    }
    std::cout << "\texists " << MAXID + MAXID << ": ";
    if (list->exists(MAXID + MAXID)) {
        std::cout << "found " << MAXID + MAXID << std::endl;
    } else {
        std::cout << "failed to find " << MAXID + MAXID << std::endl;
    }
    std::cout << "\texists " << ILLEGAL_ID << ": ";
    if (list->exists(ILLEGAL_ID)) {
        std::cout << "found " << ILLEGAL_ID << std::endl;
    } else {
        std::cout << "failed to find " << ILLEGAL_ID << std::endl;
    }
    std::cout << std::endl;
}


