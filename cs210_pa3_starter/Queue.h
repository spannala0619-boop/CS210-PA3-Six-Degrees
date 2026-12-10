#pragma once
#include "Node.h"

// A first-in, first-out queue. GIVEN. You do not need to change this file.
// enqueue: the queue now OWNS the T* you give it.
// dequeue: ownership comes back to YOU. You must delete what it returns.
template <typename T>
class Queue {
private:
    Node<T>* head_;
    Node<T>* tail_;
    int size_;

public:
    Queue() : head_(nullptr), tail_(nullptr), size_(0) {}

    ~Queue() {
        while (!isEmpty()) {
            delete dequeue();
        }
    }

    // Adds value at the back. O(1).
    void enqueue(T* value) {
        Node<T>* newNode = new Node<T>(value);
        if (tail_ == nullptr) {
            head_ = newNode;
        } else {
            tail_->next = newNode;
        }
        tail_ = newNode;
        size_++;
    }

    // Removes the front node and returns its data. O(1).
    // The caller now owns the returned pointer and must delete it.
    // Returns nullptr if the queue is empty.
    T* dequeue() {
        if (head_ == nullptr) {
            return nullptr;
        }
        Node<T>* doomed = head_;
        T* value = doomed->data;
        head_ = head_->next;
        if (head_ == nullptr) {
            tail_ = nullptr;
        }
        delete doomed;
        size_--;
        return value;
    }

    bool isEmpty() const {
        return head_ == nullptr;
    }

    int size() const {
        return size_;
    }
};
