#include<iostream>
#include<conio.h>
#include<math.h>
using namespace std;

main()
{
  float basenumber;
  int exponent,result;
  cout<< "Enter the base number: " ;
  cin>>basenumber;
  cout<<endl;
  cout<<"Enter the exponent: ";
  cin>>exponent;
  cout<<endl;
  result=pow(basenumber,exponent);
  cout<<basenumber <<" raised to the power" <<exponent <<"is : " <<result;
}
