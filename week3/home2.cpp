#include<iostream>
using namespace std;
main()
{
int minutes,fps;
int tf;
cout<<" num of minutes";
cin>>minutes;
cout<<" frames  per second ";
cin>>fps;
tf = minutes * 60 * fps;
cout<<"total number of Frames =: "<<tf;
}