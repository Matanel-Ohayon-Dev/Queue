#include <iostream>
#include <stdexcept>
#include "MyLinkedList.h"
#include "MyQueue.h"
using namespace std;

// =========================
// TEST FRAMEWORK
// =========================

int tests_q = 0;
int passed_q = 0;

void check_q(bool condition, const string& name) {
    tests_q++;
    if (condition) {
        passed_q++;
        cout << "[PASS] " << name << endl;
    } else {
        cout << "[FAIL] " << name << endl;
    }
}


// =========================
// MAIN TESTS
// =========================

int myQueueTests() {

    cout << "===== QUEUE TESTS =====\n" << endl;

    MyQueue<int> q;

    // =========================
    // EMPTY STATE
    // =========================
    check_q(q.isEmpty(), "Queue starts empty");
    check_q(q.size() == 0, "Size == 0 initially");

    // =========================
    // ENQUEUE
    // =========================
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);

    check_q(q.size() == 3, "Size after enqueue");
    check_q(q.front() == 10, "Front after enqueue (FIFO)");

    // =========================
    // DEQUEUE ORDER
    // =========================
    check_q(q.dequeue() == 10, "dequeue returns 10");
    check_q(q.dequeue() == 20, "dequeue returns 20");
    check_q(q.dequeue() == 30, "dequeue returns 30");

    check_q(q.isEmpty(), "Queue empty after dequeues");

    // =========================
    // FRONT ON SINGLE ELEMENT
    // =========================
    q.enqueue(99);

    check_q(q.front() == 99, "front single element");
    check_q(q.size() == 1, "size still 1 after front");

    // =========================
    // DEQUEUE SINGLE ELEMENT
    // =========================
    check_q(q.dequeue() == 99, "dequeue last element");
    check_q(q.isEmpty(), "empty after last dequeue");

    // =========================
    // MULTIPLE OPERATIONS MIX
    // =========================
    q.enqueue(1);
    q.enqueue(2);
    q.enqueue(3);
    q.dequeue(); // remove 1
    q.enqueue(4);

    check_q(q.front() == 2, "front after mixed ops");
    check_q(q.size() == 3, "size after mixed ops");

    // =========================
    // EXCEPTION TESTS
    // =========================
    MyQueue<int> emptyQ;

    try {
        emptyQ.dequeue();
        check_q(false, "dequeue empty throws");
    } catch (const exception&) {
        check_q(true, "dequeue empty throws");
    }

    try {
        emptyQ.front();
        check_q(false, "front empty throws");
    } catch (const exception&) {
        check_q(true, "front empty throws");
    }

    // =========================
    // STRING TEST
    // =========================
    MyQueue<string> sq;

    sq.enqueue("A");
    sq.enqueue("B");
    sq.enqueue("C");

    check_q(sq.dequeue() == "A", "string FIFO A");
    check_q(sq.front() == "B", "string front after dequeue");

    // =========================
    // RESULT
    // =========================

    cout << "\n======================" << endl;
    cout << "TESTS PASSED: " << passed_q << " / " << tests_q << endl;
    cout << "SUCCESS RATE: " << (100.0 * passed_q / tests_q) << "%" << endl;
    cout << "======================" << endl;

    return 0;
}