#include<iostream>
using namespace std;
int main()
{
    int arr1[6]={1,2,3,4,5,6};
    int arr2[6];
    int temp;
    for(int i=5;i>=0;i--)
    {
        arr2[5-i]=arr1[i];
        cout<<arr2[5-i];
        
        }

}