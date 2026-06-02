#include<iostream>
using namespace std;
int main()
{
    int arr[20]={0};
    int sum=0;
    for(int i=0;i<20;i++)
    {
        cin>>arr[i];
    }
    for(int i=0;i<20;i++)
    {
        sum=sum+arr[i];
    }
    cout<<"Sum is : "<<sum;



}