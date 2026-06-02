#include<iostream>
using namespace std;
int main()
{
  int ages[5]={10,15,15,20,25};
  int lowest=ages[0];
  for(int i=0;i<5;i++)
  {
    if(ages[i]<=lowest)
    lowest=ages[i];
  }
  cout<<"The lowest age is: "<<lowest;


}