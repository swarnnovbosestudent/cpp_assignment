#include <iostream>
using namespace std;
// The initial value of a is 3 and b is 7
int main(){
int a = 3;
int b = 7;
int temp;
temp = a;
a = b;
b = temp;
cout<<"The new value of a is :"<<a<<endl;
cout<<"The new value of b is :"<<b<<endl;
return 0;
}
