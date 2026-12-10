#pragma once
#include "Node.h"

// An undirected, unweighted graph stored as adjacency lists.
// Vertices are numbered 0, 1, 2, ... in the order they are added.
// adj_[v] is the head of a chain of Node<int>. Each node holds one neighbor of v.
// Graph is not a template: vertices are always numbered with int.
//
// RULES (do not change):
//   - Keep every name and signature exactly as written.
//   - New neighbors go at the FRONT of a chain.
class Graph {
private:
    Node<int>** adj_;     // an array of capacity_ chain heads
    int capacity_;        // the most vertices this graph can hold
    int numVertices_;     // how many vertices have been added
    int numEdges_;        // how many friendships (each counted once)

public:
    // TODO 1: make the adjacency array. Every vertex starts with no neighbors.
    Graph(int capacity) : adj_(nullptr), capacity_(capacity), numVertices_(0), numEdges_(0) {
        adj_ = new Node<int>*[capacity_];
        for (int i = 0; i < capacity_; i++) {
            adj_[i] = nullptr;
        }
    }

    // TODO 2: free every node, every int it holds, and the adjacency array.
    ~Graph() {
        for (int v = 0; v < capacity_; v++) {
            Node<int>* current = adj_[v];
            while (current != nullptr) {
                Node<int>* next = current->next;
                delete current->data;
                delete current;
                current = next;

            }

            }
        delete[] adj_;
        }



    // Adds a vertex and returns its number. Returns -1 if the graph is full. GIVEN.
    int addVertex() {
        if (numVertices_ == capacity_) {
            return -1;
        }
        numVertices_++;
        return numVertices_ - 1;
    }

    // TODO 3: is there an edge between a and b?
    bool hasEdge(int a, int b) const {
        if (a < 0 || a >= numVertices_) {
            return false;
        }

        Node<int>* current = adj_[a];

        while (current != nullptr) {
            if (*current->data == b) {
                return true;
            }
            current = current->next;
        }
        return false;
    }

    // TODO 4: add an undirected edge between a and b.
    //   - Return false (and add nothing) if a or b is not a vertex,
    //     if a == b, or if the edge already exists.
    //   - Otherwise put b at the FRONT of a's chain, put a at the FRONT of b's chain,
    //     count the edge once, and return true.
    bool addEdge(int a, int b) {
        if (a < 0 || a >= numVertices_ ||
            b < 0 || b >= numVertices_ ||
            a == b ||
            hasEdge(a, b)) {
            return false;
        }

        Node<int>* aTob = new Node<int>(new int(b));
        aTob->next = adj_[a];
        adj_[a] = aTob;

        Node<int>* bToa = new Node<int>(new int(a));
        bToa->next = adj_[b];
        adj_[b] = bToa;

        numEdges_++;
        return true;
    }

    // TODO 5: how many neighbors does v have?
    int degree(int v) const {
        if (v < 0 || v >= numVertices_) {
            return 0;
        }
        int count = 0;
        Node<int>* current = adj_[v];
        while (current != nullptr) {
            count++;
            current = current->next;
        }
        return count;
    }

    // The first node in v's chain. Walk it with ->next. GIVEN.
    Node<int>* neighbors(int v) const {
        return adj_[v];
    }

    int numVertices() const { return numVertices_; }
    int numEdges() const { return numEdges_; }
};
