// .Implement dynamic memory allocation. Use new and delete keywords.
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

    cout << "Integer Variable" << endl;
    int* p = new int;
    cout << "Enter an integer: ";
    cin >> *p;
    cout << "Value = " << *p << endl;
    delete p;

    cout << "Float Variable" << endl;
    float* f = new float;
    cout << "Enter a float: ";
    cin >> *f;
    cout << "Value = " << *f << endl;
    delete f;

    cout << "Integer Array" << endl;
    int n;
    cout << "Enter size: ";
    cin >> n;
    int* arr = new int[n];
    cout << "Enter " << n << " integers: ";
    for(int i = 0; i < n; i++)
        cin >> arr[i];
    cout << "Array: ";
    for(int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;
    delete[] arr;

    cout << "Float Array" << endl;
    int m;
    cout << "Enter size: ";
    cin >> m;
    float* farr = new float[m];
    cout << "Enter " << m << " floats: ";
    for(int i = 0; i < m; i++)
        cin >> farr[i];
    cout << "Array: ";
    for(int i = 0; i < m; i++)
        cout << farr[i] << " ";
    cout << endl;
    delete[] farr;

    cout << "Class Object" << endl;
    int x, y;
    cout << "Enter length and breadth: ";
    cin >> x >> y;
    Rectangle* r = new Rectangle(x, y);
    cout << "Area = " << r->area() << endl;
    delete r;

    cout << "Array of Objects" << endl;
    int size;
    cout << "Enter number of objects: ";
    cin >> size;
    Rectangle* objArr = new Rectangle[size];
    for(int i = 0; i < size; i++) {
        cout << "Rectangle " << i+1 << " - Enter length and breadth: ";
        cin >> x >> y;
        objArr[i] = Rectangle(x, y);
    }
    cout << "Areas" << endl;
    for(int i = 0; i < size; i++)
        cout << "Rectangle " << i+1 << " Area = " << objArr[i].area() << endl;
    delete[] objArr;

    return 0;
}