#include <iostream>
using namespace std;

class A {
public:
    int x;
};

int main() {
    A a;
    a.x = 5;
    cout << a.x;
}