#include<iostream>
using namespace std;
main()
{
int i,p;
int chance;
cout<<" enter  a imposter count";
cin>> i;
cout<<" enter a player count";
cin>> p;
chance = 100 * (i/p);
cout<<" chance of : "<<chance;
}