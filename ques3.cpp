#include<iostream> 
using namespace std;
 class Marks {
int m; 
public:
 Marks(int x) {
 m = x;
 cout << "Constructor called\n";
 }      
 void display() { 
 cout<< "Marks = " << m << endl;
}
~Marks() 
{ cout << "Destructor called\n";
}
};
int main() 
{ Marks m1(70); 
m1.display();
return 0;
} 