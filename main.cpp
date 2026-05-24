#include <iostream>
#include "MyLinkedList.h"
#include "MyQueue.h"
#include <string>
#include  "myQueueTests.cpp"
#include  "linkedListTest.cpp"

using namespace std;

int main() {
    testLinkedList();
    cout << "\n\n";
    myQueueTests();
    return 0;
}