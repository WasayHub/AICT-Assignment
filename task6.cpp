#include<iostream>
#include<conio.h>
using namespace std;

main()
{
 int n,a,b,c,d,e,sum;
 cout<<"Enter a five-digit number";
 cin>>n;
 a=n%10;
 n=n/10;
 b=n%10;
 n=n/10;
 c=n%10;
 n=n/10;
 d=n%10;
 n=n/10;
 e=n;
 sum=a+b+c+d+e;
 if(sum%2==0)
 {
    cout<<"Evenish";
 }
else
{
    cout<<"Oddish";
}
}