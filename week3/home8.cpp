#include<iostream>
using namespace std;
main()
{
float veg_price, fruit_price;
int veg_kg, fruit_kg;
float total_earning;
cout<<" enter veg price per kilogram";
cin>> veg_price;
cout<<" enter fruit price per kilogram";
cin>> fruit_price;
cout<<" enter total kilogram of veg";
cin>> veg_kg;
cout<<" enter total kilogram of fruit";
cin>>fruit_kg;
total_earning = (veg_price*veg_kg) + (fruit_price*fruit_kg);
cout<<" total_earning are +: "<< total_earning;
} 
