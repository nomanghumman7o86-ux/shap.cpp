#include <iostream>
#include <string>
#include <map>
using namespace std;

int main() {
    map<string, int> grades;

    grades["Asha"] = 85;
    grades["Ravi"] = 32;
    grades["Meena"] = 67;
    grades["John"] = 40;

    cout << "Passing students:" << endl;

    for (auto student : grades) {
        if (student.second >= 40) {
            cout << student.first << " : " << student.second << endl;
        }
    }

    return 0;
}
