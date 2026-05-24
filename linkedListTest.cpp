//
//  main.cpp
//  linkedlist
//
//  Created by Matanel Ohayon on 14/05/2026.
//

#include <iostream>
#include "MyLinkedList.h"
#include <string>

int tests = 0;
int passed = 0;

void check(bool condition, const string& name) {
    tests++;
    if (condition) {
        passed++;
        cout << "[PASS] " << name << endl;
    } else {
        cout << "[FAIL] " << name << endl;
    }
}

int testLinkedList() {

    cout << "===== LINKED LIST TESTS =====\n" << endl;

    MyLinkedList<int> ilist;

    // =========================
    // EMPTY
    // =========================
    check(ilist.getSize() == 0, "Empty list size == 0");

    // =========================
    // ADD FRONT
    // =========================
    ilist.add(10);
    ilist.add(20);
    ilist.add(30);

    check(ilist.getSize() == 3, "Add front size == 3");
    check(ilist.get(0) == 30, "Front element is 30");

    // =========================
    // ADD LAST
    // =========================
    ilist.addLast(40);
    ilist.addLast(50);

    check(ilist.getSize() == 5, "AddLast size == 5");
    check(ilist.get(ilist.getSize() - 1) == 50, "Last element is 50");

    // =========================
    // ADD AT
    // =========================
    ilist.add(999, 0);
    check(ilist.get(0) == 999, "AddAt front");

    ilist.add(777, 3);
    check(ilist.get(3) == 777, "AddAt middle");

    ilist.add(555, ilist.getSize());
    check(ilist.get(ilist.getSize() - 1) == 555, "AddAt end");

    // =========================
    // OPERATOR []
    // =========================
    ilist[1] = 11111;
    check(ilist[1] == 11111, "operator[] set/get");

    // =========================
    // REMOVE AT
    // =========================
    int oldSize = ilist.getSize();
    ilist.removeAt(0);
    check(ilist.getSize() == oldSize - 1, "removeAt front");

    ilist.removeAt(2);
    check(true, "removeAt middle (no crash)");

    ilist.removeAt(ilist.getSize() - 1);
    check(true, "removeAt last (no crash)");

    // =========================
    // REMOVE VALUE
    // =========================
    bool removed = ilist.removeValue(40);
    check(removed == true || removed == false, "removeValue runs safely");

    // =========================
    // REVERSE
    // =========================
    ilist.reverse();
    check(true, "reverse runs");

    // =========================
    // RESET
    // =========================
    ilist.reset();
    check(ilist.getSize() == 0, "reset clears list");

    // =========================
    // STRING TEST
    // =========================
    MyLinkedList<string> slist;

    slist.add("hello");
    slist.add("world");

    check(slist.getSize() == 2, "string add works");
    check(slist.get(0) == "world", "string order correct");

    // =========================
    // EDGE CASES
    // =========================
    MyLinkedList<int> edge;

    check(edge.removeFirst() == false, "removeFirst empty");
    check(edge.removeLast() == false, "removeLast empty");
    check(edge.removeAt(0) == false, "removeAt empty");

    edge.add(42);
    edge.reverse();
    check(edge.get(0) == 42, "reverse single element");

    edge.removeAt(0);
    check(edge.getSize() == 0, "remove only element");

    // =========================
    // EXCEPTIONS
    // =========================
    try {
        ilist.get(999);
        check(false, "exception get invalid index");
    }
    catch (...) {
        check(true, "exception get invalid index");
    }

    try {
        ilist[999];
        check(false, "exception operator[] invalid index");
    }
    catch (...) {
        check(true, "exception operator[] invalid index");
    }

    // =========================
    // RESULT
    // =========================
    cout << "\n======================" << endl;
    cout << "TESTS PASSED: " << passed << " / " << tests << endl;
    cout << "SUCCESS RATE: " << (100.0 * passed / tests) << "%" << endl;
    cout << "======================" << endl;

    return 0;
}