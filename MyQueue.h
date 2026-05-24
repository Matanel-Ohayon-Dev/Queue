#ifndef MYQUEUE_H
#define MYQUEUE_H


#include <iostream>
#include <stdexcept>
#include "MyLinkedList.h"
using namespace std;

template <typename T>
class MyQueue {
private:
    MyLinkedList<T> list;

public:
    void enqueue(T value) {
        list.addLast(value);
    }

    T dequeue() {
        if (list.getSize() == 0) {
            throw std::runtime_error("Queue is empty");
        }
        T value = list.get(0);
        list.removeFirst();
        return value;
    }

    T front() {
        if (list.getSize() == 0) {
            throw std::runtime_error("Queue is empty");
        }
        return list.get(0);
    }

    bool isEmpty() {
        return list.getSize() == 0;
    }

    int size() {
        return list.getSize();
    }
};


#endif  /* myqueue_h */
