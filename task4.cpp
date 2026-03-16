#include <iostream>
using namespace std;

// Base class
class Individual {
    string fullName;
    int years;
public:
    void setIndividual(string fullName, int years) {
        this->fullName = fullName;
        this->years = years;
    }
    void showIndividual() {
        cout << "Full Name: " << fullName << endl;
        cout << "Age: " << years << endl;
    }
};

// Derived class for students
class Learner : virtual public Individual {
    int learnerID;
    int level;
public:
    void setLearner(int learnerID, int level) {
        this->learnerID = learnerID;
        this->level = level;
    }
    void showLearner() {
        showIndividual();
        cout << "Learner ID: " << learnerID << endl;
        cout << "Level: " << level << endl;
    }
};

// Derived class for instructors
class Instructor : virtual public Individual {
    string course;
    int officeNumber;
public:
    void setInstructor(string course, int officeNumber) {
        this->course = course;
        this->officeNumber = officeNumber;
    }
    void showInstructor() {
        cout << "Course: " << course << endl;
        cout << "Office Number: " << officeNumber << endl;
    }
};

// Class combining both student and teacher properties
class Postgraduate : public Learner, public Instructor {
public:
    void showDetails() {
        showLearner();
        showInstructor();
    }
};

int main() {
    Postgraduate pg;
    pg.setIndividual("Ali Khan", 24);
    pg.setLearner(505, 2);
    pg.setInstructor("Physics", 101);
    pg.showDetails();
}