#include<iostream>
using namespace std;
main()
{
string name;
int matric, intermediate, ecat; 
float aggrigate;
cout <<" enter a student name";
cin>> name;
cout <<" enter a matric marks(out of 1100) : ";
cin>> matric;
cout<<" enter a intermediate marks(out of  550) : ";
cin>> intermediate;
cout<<" enter a ecat marks(out of 400) :";
cin>> ecat ;
matric = matric / 1100*100;
intermediate = intermediate/550*100;
ecat = ecat/400*100;
aggrigate =(matric/1100*100)+(intermediate/550*100)+(ecat/400*100);
cout<<" aggriate score of: "<< name <<aggrigate;
}