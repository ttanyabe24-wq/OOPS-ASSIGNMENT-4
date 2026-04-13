// 1.Create a class named Rectangle with two data members- length
// and breadth and a function to calculate the area which is
// length*breadth. The class has three constructors which are : (a)
// having no parameter - values of both length and breadth are
// assigned zero.
// (b) having two numbers as parameters - the two numbers are
// assigned as length and breadth respectively.
// (c) having one number as parameter - both length and
// breadth are assigned that number.

#include<iostream>
using namespace std;
class Rectangle{
int length;
int breadth;
public:
Rectangle(){
length=0;
breadth=0;
cout<<"default";
}
Rectangle(int x,int y){
length=x;
breadth=y;
cout<<"parameterized constrcutor ";
}
Rectangle(int l){
    length=l;
    breadth=l;
    cout<<"single parameter called";
}
int area(){
    return length * breadth;
}

};
int main(){
    int l, b;
    cout<< "enter length: ";
    cin>>l;
    cout<< "enter breadth: ";
    cin>>b;
    Rectangle R(l, b);
    cout << "area = "<< R.area()<<endl;
    return 0;
}
