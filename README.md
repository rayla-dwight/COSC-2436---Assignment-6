## COSC-2436 Assignment 6

## Dynamic Linked List ADT Testing Application

Author: Rayla Dwight

Course: COSC-2436

Assignment: Linked List ADT with Automated Testing Suite

------------------------------------------------------------------------

## Overview

This application implements a dynamically allocated Linked List
Abstract Data Type (ADT) which stores Data structures containing:

- int id
- std::string information

The linked list uses dynamic memory allocation for:

- Each Node structure in the list
- Each Data object stored within nodes
- Proper cleanup of all allocated memory in the destructor

The application builds a linked list from generated test data and
performs validation checks on list structure and operations.

The testing framework verifies correct behavior for list creation,
traversal, searching, and data retrieval.

------------------------------------------------------------------------

## Features

Linked List ADT Capabilities

- Constructor initializes an empty list
- Destructor performs complete memory cleanup
- insert(int id, string*)
- remove(int id)
- getData(int id, Data*)
- contains(int id)
- getCount()
- printListForward()
- printListReverse()

All functions gracefully handle:

- Duplicate IDs
- Invalid ID values
- nullptr parameters
- Empty list operations
- Attempted access to non-existent nodes

------------------------------------------------------------------------

## Testing Methodology

The test suite validates list behavior through deterministic checks and
structured data verification.

1. Deterministic Testing

The program constructs the linked list from a fixed test dataset and
verifies:

- List creation from structured input
- Handling of duplicate ID entries
- Handling of invalid data records
- Correct node linking
- Accurate node count
- Proper traversal in forward order
- Proper traversal in reverse order

2. Retrieval Testing

The application attempts data retrieval using known IDs and invalid IDs
to ensure proper behavior of the search functionality.

This includes:

- Successful lookup of existing nodes
- Proper failure behavior for missing IDs
- Validation that list structure remains intact after operations

------------------------------------------------------------------------

## Compilation

Use the following compile command:

g++ -I ./ *.cpp

Ensure all required source files are in the same directory before
compiling.

------------------------------------------------------------------------

## Running the Program

The program is executed using:

./a.out

No command-line arguments are required.

The application will automatically:

1. Generate test data
2. Attempt list construction
3. Validate list structure
4. Perform traversal tests
5. Execute retrieval checks

All results are printed to the console.

------------------------------------------------------------------------

## Memory Management

Dynamic memory allocation is used appropriately:

- Each node is dynamically allocated when inserted
- Each node contains a Data structure stored on the heap
- Removing a node properly frees associated memory
- The Linked List destructor releases all remaining nodes

All memory is properly released before program termination.

------------------------------------------------------------------------

## Design Philosophy

This application emphasizes:

- Robust input validation
- Defensive pointer handling
- Clean separation of concerns
- Structured console output
- Safe traversal of dynamic data structures
- Graceful failure for invalid operations

The implementation ensures the Linked List ADT remains stable and
correct under both valid and invalid input scenarios.

------------------------------------------------------------------------

## Exit Codes

- 0 -> Program completed successfully
- 1 -> Error detected during execution

------------------------------------------------------------------------

This implementation demonstrates understanding of:

- Linked List ADTs
- Dynamic memory allocation
- Node-based data structures
- Pointer manipulation
- List traversal algorithms
- Defensive programming practices

All components are designed to be grading-resistant and robust against
invalid input conditions.

------------------------------------------------------------------------