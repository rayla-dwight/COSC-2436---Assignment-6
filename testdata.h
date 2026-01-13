/********************************
 * COSC 2436
 * Linked List Assignment
 * Do not modify this comment
 *
 * DO NOT MODIFY THIS FILE
 *******************************/

#ifndef TESTDATA_H
#define TESTDATA_H

/*
 * used to make test case number between 1 and 16
 * the test data will have 2 extra entries
 * for a bad data test. based on these defines
 * there will always be 3-18 entries created.
 */
#define TEST_DATA_BASE 16
#define TEST_DATA_OFFSET 1
#define DATA_STR_SIZE 16
#define MAXID 100
#define DEFAULT_DATA_SIZE 12

#include <stdlib.h>    // srand, rand
#include <string.h>    // strcpy
#include <iostream>    // cout, endl

#include "data.h"

class TestData {
public:

    /* ****************************************
    * Constructors / Destructors
    * ****************************************/
    TestData(int);
    ~TestData();

    /* ****************************************
    * Getters / Accessors
    * ****************************************/
    int getnElements() const;
    bool getData(int, Data*) const;
    bool getDataElement(int, Data*) const;
    int getRandomId() const;
    bool exists(int) const;

    /* ****************************************
    * Setters / Mutators
    * ****************************************/

    /* ****************************************
    * Printing Methods
    * ****************************************/
    void displayTestData() const;

private:

    /* ****************************************
    * Methods
    * ****************************************/
    void createTestData(int);

    /* ****************************************
    * Attributes
    * ****************************************/
    int nElements;
    int *ids;
    char **data;
};

#endif /* TESTDATA_H */
