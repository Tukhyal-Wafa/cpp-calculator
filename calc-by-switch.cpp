#include<iostream>
using namespace std;
int main()
{int num1,num2,answ;
char opt,n;
for(  ;  true ;  )
{
cout<<"enter your first number"<<endl;
cin>> num1;
cout<<"enter the operator"<<endl;
cin >>opt;
cout<<"enter your second number"<<endl;
cin>> num2;
switch(opt){
case '+':
answ = num1 +num2;
cout<<answ;
break;
case '-':
answ = num1 -num2;
cout<<answ;
break;
case '*':
answ = num1 *num2;
cout<<answ;
break;
case '/':
answ = num1 /num2;
cout<<answ;
break;}}
return 0;
}
