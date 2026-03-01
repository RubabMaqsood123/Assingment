#include<iostream>
using namespace std;
main()
{
int initialVelocity, accelration, time, finalVelocity;
cout<<" enter a initialVelocity (m/s)";
cin>> initialVelocity;
cout<<" enter a aacelration(m/s^2)";
cin>> accelration;
cout<<" enter a time(s)";
cin>> time;
finalVelocity = initialVelocity + accelration * time;
cout<<" finalVelocity are =: "<<finalVelocity;
}