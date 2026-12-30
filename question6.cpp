#include <iostream>
using namespace std;
int main(){
int num;
cout<<"Enter a two-digit number :"<<endl;
cin>>num;
int tens = num/10;
int ones = num%10;
int sum = tens + ones;
cout<<"The sum of digits is :"<<sum<<endl;
return 0;
}
