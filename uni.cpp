#include <iostream>
#include <string>
using namespace std;

class Professor {
public:
    string name;

    Professor(string n) : name(n) {}
};

class University {
public:
    Professor* prof;
};

class Room {
public:
    string type;

    
};

class House {
public:
    Room room;
    House(string t) {
        room.type = t;
    }
};

int main() {
    Professor p("Dr. Smith");
    University u;
    u.prof = &p;
    House h("Living Room");
    cout << "Professor: " << u.prof->name << endl;
    cout << "Room: " << h.room.type << endl;
}