#ifndef MYLINKEDLIST_H
#define MYLINKEDLIST_H


#include <iostream>
#include <stdexcept>
using namespace std;

template <typename T>
struct Node {
        T data;
        Node<T>* next;
        Node<T>* prev;
        Node(T value) : data(value), next(nullptr), prev(nullptr) {}
    };  

template <typename T>
class MyLinkedList {
private:
    Node<T>* head;
    Node<T>* tail;
    int size;
public:
    MyLinkedList() : head(nullptr), tail(nullptr), size(0) {}
    bool add(T value){
        Node<T>* newNode = new Node<T>(value);
        if (head == nullptr) {
            head = newNode;
            tail = newNode;
            size++;
            return true;
        }
        else {
            head->prev = newNode;
            newNode->next = head;
            head = newNode;
            size++;
            return true;
        }
        return false;
    }
    
    bool add(T value, int index) {
        if (index <0 || index > size) {
            return false;
        }
        Node<T>* newNode = new Node<T>(value);
        if (index == 0) {
            newNode->next = head;
            if (head != nullptr) {
                head->prev = newNode;
            }
            head = newNode;
            if (tail == nullptr) {
                tail = newNode;
            }   
            size++;
            return true;
        }
        else if (index == size) {
            tail->next = newNode;
            newNode->prev = tail;
            tail = newNode;
            size++;
            return true;
        }
        else {
            Node<T>* current = head;
            for (int i = 0; i < index - 1; i++) {
                current = current->next;
            }
            newNode->next = current->next;
            newNode->prev = current;
            current->next->prev = newNode;
            current->next = newNode;
            size++;
            return true;
        }
        return false;
    }

    
    bool addLast(T value) {
        Node<T>* newNode = new Node<T>(value);
        if (tail == nullptr) {
            head = newNode;
            tail = newNode;
            size++;
            return true;
        }
        else {
            tail->next = newNode;
            newNode->prev = tail;
            tail = newNode;
            size++;
            return true;
        }
        return false;
    }
    
    bool removeAt(int index){
        if (index < 0 || index >= size) {
            return false;
        }
        if (index == 0) {
            Node<T>* temp = head;
            head = head->next;
            if (head != nullptr) {
                head->prev = nullptr;
            }
            else {
                tail = nullptr;
            }
            delete temp;
            size--;
            return true;
        }
        else if (index == size - 1) {
            Node<T>* temp = tail;
            tail = tail->prev;
            if (tail != nullptr) {
                tail->next = nullptr;
            }
            else {
                head = nullptr;
            }
            delete temp;
            size--;
            return true;
        }
        else {
            Node<T>* current = head;
            for (int i = 0; i < index; i++) {
                current = current->next;
            }
            current->prev->next = current->next;
            current->next->prev = current->prev;
            delete current;
            size--;
            return true;
        }
        return false;
    }
    
    bool removeValue(T value) {
        Node<T>* current = head;
        while (current != nullptr) {
            if (current->data == value) {
                if (current == head) {
                    head = current->next;
                    if (head != nullptr) {
                        head->prev = nullptr;
                    }
                    else {
                        tail = nullptr;
                    }
                }
                else if (current == tail) {
                    tail = current->prev;
                    if (tail != nullptr) {
                        tail->next = nullptr;
                    }
                    else {
                        head = nullptr;
                    }
                }
                else {
                    current->prev->next = current->next;
                    current->next->prev = current->prev;
                }
                delete current;
                size--;
                return true;
            }
            current = current->next;
        }
        return false;
    }
    
    bool removeLast(){
        if (tail == nullptr) {
            return false;
        }
        Node<T>* temp = tail;
        tail = tail->prev;
        if (tail != nullptr) {
            tail->next = nullptr;
        }
        else {
            head = nullptr;
        }
        delete temp;
        size--;
        return true;
    }
    
    bool removeFirst() {
        if (head == nullptr) {
            return false;
        }
        Node<T>* temp = head;
        head = head->next;
        if (head != nullptr) {
            head->prev = nullptr;
        }
        else {
            tail = nullptr;
        }
        delete temp;
        size--;
        return true;
    }
    
    T get(int index) {
        if (index < 0 || index >= size) {
            throw out_of_range("Index out of range");
        }
        Node<T>* current = head;
        for (int i = 0; i < index; i++) {
            current = current->next;
        }
        return current->data;
    }
    
    int getSize() const { return size; }
    
    void reset() {
        Node<T>* current = head;
        while (current != nullptr) {
            Node<T>* temp = current;
            current = current->next;
            delete temp;
        }
        head = nullptr;
        tail = nullptr;
        size = 0;
    } 
    
    void reverse() {
        Node<T>* current = head;
        Node<T>* temp = nullptr;
        while (current != nullptr) {
            temp = current->prev;
            current->prev = current->next;
            current->next = temp;
            current = current->prev;
        }
        if (temp != nullptr) {
            head = temp->prev;
        }
    }

    void print() const {
        Node<T>* current = head;
        while (current != nullptr) {
            cout << current->data << " <-> ";
            current = current->next;
        }
        cout << endl;
    }
    
    T& operator[](int index){
    if (index < 0 || index >= size) {
        throw out_of_range("Index out of range");
    }

    Node<T>* current = head;

    for (int i = 0; i < index; i++) {
        current = current->next;
    }

    return current->data;
    }

    ~MyLinkedList() {
        reset();
    }

};




#endif  /* mylinkedlist_h */
