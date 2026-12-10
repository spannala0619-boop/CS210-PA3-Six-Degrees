#pragma once
#include <fstream>
#include <string>
#include <unordered_map>
#include "Person.h"
#include "Graph.h"
#include "Queue.h"

// The social network. It loads people and friendships from a file,
// then answers questions about who is connected to whom.
class Network {
public:
    static const int MAX_PEOPLE = 100;

private:
    Person** people_;          // people_[v] is the person at vertex v
    Graph graph_;              // who is friends with whom, by vertex number
    std::unordered_map<std::string, int> index_;   // name -> vertex number

    // GIVEN helpers
    bool nextLine(std::ifstream& in, std::string& line);
    void splitFirst(const std::string& line, std::string& first, std::string& rest) const;
    int indexOf(const std::string& name) const;

    // You write these
    void bfs(int start, int* parent, int* dist) const;
    void markGroup(int v, int* group, int groupNumber) const;

public:
    Network();
    ~Network();

    bool load(const std::string& fileName);
    void degreesOfSeparation(const std::string& a, const std::string& b) const;
    void suggestFriends(const std::string& name) const;
    void friendGroups() const;
    void printStats() const;
    void hashReport() const;
};
