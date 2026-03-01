#include<iostream>
using namespace std;
main()
{
string moviename;
int adultTicketPrice , childTicketPrice;
int adultTicketSold , childTicketSold;
int totaldonating;
cout<<" enter the name of movie";
cin>> moviename;
cout<<" enter price of adult ticket ";
cin>>adultTicketPrice;
cout<<" enter price of child ticket";
cin>>childTicketPrice;
cout<<" enter num of adult ticket sold";
cin>> adultTicketSold;;
cout<<" enter a num of child ticket sold";
cin>> childTicketSold;
totaldonating = ( adultTicketPrice * adultTicketSold) + (childTicketPrice * childTicketPrice);
cout<<" totaldonating is =: " <<totaldonating;
}

  
