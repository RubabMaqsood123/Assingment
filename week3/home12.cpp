#include<iostream>
using namespace std;
main()
{
int n;
int w, h;
cout<<" num of sq meter you can paint";
cin>>n;
cout<<" widht of single wall";
cin>>w;
cout<<" height of single wall";
cin>>h;
int complete_wall = n/ w*h;
cout<<" complete_wall are ="<<complete_wall;
} 
