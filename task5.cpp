#include<iostream>
#include<conio.h>
#include<math.h>
using namespace std;

main()
{
 int number,a,b,c;
 cout<<"Enter a three-digit number: ";
 cin>>number;
 cout<<endl;
 a=number%10;
 number=number/10;
 b=number%10;
 number/=10;
 c=number;
 if(a==c)
 {
    cout<<"Symmetrical Number";
 }
 else
 {
    cout<<"Not a Symmetrical number";
 }
}