#include <iostream>
#include <string>
using namespace std;

template <class T>
T larger(T a, T b) {
    return a > b ? a : b;
}

template <class T>
class Box {
    T a, b;
public:
    Box(T first, T second) {
        a = first;
        b = second;
    }

    void show() {
        cout << "Items: " << a << " and " << b << endl;
    }

    void compare() {
        if (a == b)
            cout << "Both are equal" << endl;
        else
            cout << "Larger: " << larger(a, b) << endl;
    }
};

template <class T, class U>
class Pair {
    T first;
    U second;
public:
    Pair(T f, U s) {
        first = f;
        second = s;
    }

    void show() {
        cout << first << " : " << second << endl;
    }
};

int main() {
    Box<int> numbers(10, 20);
    Box<double> prices(9.5, 4.25);
    Box<string> words("cat", "cat");
    Pair<string, int> student("Asha", 20);

    numbers.show();
    numbers.compare();

    prices.show();
    prices.compare();

    words.show();
    words.compare();

    student.show();

    return 0;
}
