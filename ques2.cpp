#include<iostream>
using namespace std;

class Rectangle {
    int length;
    int breadth;

public:

    Rectangle() {
        length = 0;
        breadth = 0;
        cout << "Default constructor called" << endl;
    }


    Rectangle(int x, int y, int z = 1) {
        length = x * z;
        breadth = y * z;
        cout << "Parameterized constructor called" << endl;
    }


    Rectangle(int l) {
        length = l;
        breadth = l;
        cout << "Single parameter constructor called" << endl;
    }

    int area() {
        return length * breadth;
    }

    ~Rectangle() {
        cout << "Destructor called" << endl;
    }
};

int main() {
    int x, y, z, l;

    Rectangle r1;


    cout << "\nEnter length and breadth for r2: ";
    cin >> x >> y;
    Rectangle r2(x, y);    


    cout << "\nEnter one value for r3: ";
    cin >> l;
    Rectangle r3(l);


    cout << "\nEnter length, breadth and multiplier for r4: ";
    cin >> x >> y >> z;
    Rectangle r4(x, y, z);   

    Rectangle arr[4] = {r1, r2, r3, r4};

    cout << "\nAreas" << endl;
    cout << "r1 Area = " << arr[0].area() << endl;
    cout << "r2 Area = " << arr[1].area() << endl;
    cout << "r3 Area = " << arr[2].area() << endl;
    cout << "r4 Area = " << arr[3].area() << endl;

    return 0;
}