#include<iostream>
using namespace std;
int main()
{int num1,num2,answ,n;
char opt;
for(  ;  true ;  )
{
cout<<"enter your first number"<<endl;
cin>> num1;
cout<<"enter the operator"<<endl;
cin >>opt;
cout<<"enter your second number"<<endl;
cin>> num2;
if(opt == '+')
{answ = num1+num2;
cout<<"answer is "<<answ<<endl;
}
else if(opt == '-')
{answ = num1-num2;
cout<<"answer is "<<answ<<endl;
}
if(opt == '*')
{answ = num1*num2;
cout<<"answer is "<<answ<<endl;
}
if(opt == '/')
{answ = num1/num2;
cout<<"answer is "<<answ<<endl;}
cout<<"press 1 to recalculate : ";
cin>>n;
if(n!=1)
break ;}
return 0;}

