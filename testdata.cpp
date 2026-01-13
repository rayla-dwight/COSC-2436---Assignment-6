/********************************
 * COSC 2436
 * Linked List Assignment
 * Do not modify this comment
 *
 * DO NOT MODIFY THIS FILE
 *******************************/

#include "testdata.h"

/* ****************************************
 * Constructors / Destructors
 * ****************************************/

TestData::TestData(int n) {
    /* *************************************************
     * creates test data with n elements if n is valid
     * otherwise creates test data with DEFAULT_DATA_SIZE
     * elements
     *
     * @param n : number of test data elements to create
     * @return : void
     * @exception : none
     * @notes : valid n is between TEST_DATA_OFFSET and
     *          TEST_DATA_BASE + TEST_DATA_OFFSET
     * *************************************************/

    if (n >= TEST_DATA_OFFSET && n <= TEST_DATA_BASE + TEST_DATA_OFFSET) {
        createTestData(n);
    } else {
        createTestData(DEFAULT_DATA_SIZE);
    }
}

TestData::~TestData() {
    /* *************************************************
     * destructor - frees allocated memory
     *
     * @param : none
     * @return : void
     * @exception : none
     * @notes : none
     * *************************************************/
    delete ids;
    for (int i = 0; i < nElements; i++) {
        delete data[i];
    }
    delete[] data;
}

/*****************************************
 * Private
 * ****************************************/

void TestData::createTestData(int n) {
    /* *************************************************
     * creates test data with n elements
     *
     * @param n : number of test data elements to create
     * @return : void
     * @exception : none
     * @notes : none
     * *************************************************/

    if (n < TEST_DATA_OFFSET || n > TEST_DATA_BASE + TEST_DATA_OFFSET) {
        n = DEFAULT_DATA_SIZE;
    }  // this check is redundant but safe
    nElements = n+2; //adding two for bad data to be added later

    //making test data parallel arrays to hold test data
    ids = new int[nElements];
    data = new char*[nElements];
    for (int i = 0; i < nElements; i++) {
        ids[i] = -1;
        data[i] = new char[DATA_STR_SIZE];
    }

    //filling arrays with test data
    int id;
    for (int i = 0; i < nElements - 2; i++) {
        id = rand() % MAXID + 1;
        //guarantees unique id
        while (exists(id)) {
            id = rand() % MAXID + 1;
        }
        ids[i] = id;

        for (int j = 0; j < DATA_STR_SIZE - 1; j++) {
            data[i][j] = rand() % 2 ? (rand() % (26)) + 'A' : (rand() % (26)) + 'a';
        }
        data[i][DATA_STR_SIZE - 1] = '\0';
    }

    ids[nElements - 2] = ids[rand() % (nElements - 2)]; //duplicating an entry randomly
    strcpy(data[nElements - 2], "duplicate");
    ids[nElements - 1] = -1; //duplicating the first entry
    strcpy(data[nElements - 1], "bad data");
}

/* ****************************************
 * Public
 * ****************************************/

int TestData::getnElements() const {
    /* *************************************************
     * gets the number of test data elements
     *
     * @param : none
     * @return : number of test data elements
     * @exception : none
     * @notes : none
     * *************************************************/
    return nElements;
}

void TestData::displayTestData() const {
    /* *************************************************
     * displays the test data to standard output
     *
     * @param : none
     * @return : void
     * @exception : none
     * @notes : none
     * *************************************************/
    for (int i = 0; i < nElements; i++) {
        std::cout << "\t" << i << ": " << ids[i] << " : " << data[i] << std::endl;
    }
    std::cout << std::endl;
}

bool TestData::exists(int id) const {
    /* *************************************************
     * checks to see if a test data element with
     * the given id exists
     *
     * @param id : id to search for
     * @return : true if found, false otherwise
     * @exception : none
     * @notes : none
     * *************************************************/
    bool exists = false;
    for (int i = 0; i < nElements && !exists; i++) {
        if (ids[i] == id) {
            exists = true;
        }
    }
    return exists;
}

bool TestData::getData(int id, Data *returnData) const {
    /* *************************************************
     * gets the test data element with the given id
     *
     * @param id : id to search for
     * @param returnData : pointer to Data struct to
     *                     hold the found data
     * @return : true if found, false otherwise
     * @exception : none
     * @notes : if not found, returnData id is -1 and
     *          data is empty string
     * *************************************************/
    bool found = false;
    returnData->id = -1;
    returnData->data = "";

    for (int i = 0; i < nElements && !found; i++) {
        if (ids[i] == id) {
            returnData->id = ids[i];
            returnData->data = data[i];
            found = true;
        }
    }
    return found;
}

bool TestData::getDataElement(int element, Data *returnData) const {
    /* *************************************************
     * gets the test data element at the given index
     *
     * @param element : index of the test data element
     * @param returnData : pointer to Data struct to
     *                     hold the found data
     * @return : true if found, false otherwise
     * @exception : none
     * @notes : if not found, returnData id is -1 and
     *          data is empty string
     * *************************************************/
    bool found = false;
    returnData->id = -1;
    returnData->data = "";

    if (element >= 0 && element < nElements) {
        returnData->id = ids[element];
        returnData->data = data[element];
        found = true;
    }

    return found;
}

int TestData::getRandomId() const {
    /* *************************************************
     * gets a random id from the test data
     *
     * @param : none
     * @return : random id from the test data
     * @exception : none
     * @notes : none
     * *************************************************/
    return ids[rand() % nElements];
}

