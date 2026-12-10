#pragma once
#include <iostream>
#include <string>

// One person in the network. GIVEN. You do not need to change this file.
class Person {
private:
    std::string name_;
    std::string bio_;

public:
    Person(const std::string& name, const std::string& bio) : name_(name), bio_(bio) {}

    std::string getName() const { return name_; }
    std::string getBio() const { return bio_; }

    friend std::ostream& operator<<(std::ostream& out, const Person& person) {
        out << person.name_ << " (" << person.bio_ << ")";
        return out;
    }
};
