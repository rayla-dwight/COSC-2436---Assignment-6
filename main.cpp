/********************************
 * COSC 2436
 * Linked List Assignment
 * Do not modify this comment
 *
 * DO NOT MODIFY THIS FILE
 *******************************/

#include "main.h"

int main() {
    /* *************************************************
    * main function - creates test data and tests
    *                 the linked list implementation
    * @param : none
    * @return : 0 on exit
    * @exception : none
    * @notes : none
    * *************************************************/

    //seed the rand function
    srand(time(NULL));

    /************************************
     * generate and display the test data
     ************************************/
    TestData testData(rand() % (TEST_DATA_BASE + 1) + TEST_DATA_OFFSET);
    int numTestData = testData.getnElements();
    std::cout << "displaying test data - " << numTestData << " elements" << std::endl;
    std::cout << "==================================" << std::endl;
    testData.displayTestData();

    std::cout << "creating the linked list...";
    LinkedList list;
    std::cout << "done" << std::endl << std::endl;

    runReports(&list, &testData);

    /**************************************
     * adding all the test data to the list
     **************************************/
    Data tmpData; //temporary data holder for testing
    for (int i = 0; i < numTestData; i++) {
        testData.getDataElement(i, &tmpData);
        std::cout << "adding " << tmpData.id << ": " << tmpData.data << "... ";
        if (list.addNode(tmpData.id, &(tmpData.data))) {
            std::cout << "success" << std::endl;
        } else {
            std::cout << "failed" << std::endl;
        }
    }
    std::cout << std::endl;

    runReports(&list, &testData);

    /******************************************************
     * deleting from the list random ids from the test data
     ******************************************************/
    int delid;
    for (int i = 0; i < numTestData; i++) {
        delid = testData.getRandomId();
        std::cout << "deleting " << delid << "... ";
        if (list.deleteNode(delid)) {
            std::cout << "success" << std::endl;
        } else {
            std::cout << "failed" << std::endl;
        }
    }
    std::cout << "deleting " << MAXID+MAXID << "... ";
    if (list.deleteNode(MAXID+MAXID)) {
        std::cout << "success" << std::endl;
    } else {
        std::cout << "failed" << std::endl;
    }
    std::cout << "deleting -1" << "... ";
    if (list.deleteNode(-1)) {
        std::cout << "success" << std::endl;
    } else {
        std::cout << "failed" << std::endl;
    }    std::cout << std::endl;

    runReports(&list, &testData);

    std::cout << "clearing list...";
    list.clear();
    std::cout << "done" << std::endl << std::endl;

    runReports(&list, &testData);

    /******************************************************
     * testing after clearing the list
     ******************************************************/
    std::cout << "adding nodes after clearing the list..." << std::endl;
    list.addNode(MAXID*2, new std::string("A"));
    list.addNode(MAXID*3, new std::string("B"));
    list.addNode(MAXID*4, new std::string("C"));
    list.addNode(MAXID*4, new std::string("C"));

    simpleReport(&list);

    // deleting the nodes we just added
    std::cout << "deleting nodes after re-adding to the list..." << std::endl;
    list.deleteNode(MAXID*2);
    list.deleteNode(MAXID*3);
    list.deleteNode(MAXID*4);
    list.deleteNode(MAXID*4);

    simpleReport(&list);

    //testing adding and deleting a single node
    std::cout << "adding and deleting a single node..." << std::endl;
    list.addNode(1, new std::string("Z"));
    simpleReport(&list);
    list.deleteNode(1);
    simpleReport(&list);

    return 0;
}
