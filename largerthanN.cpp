#include<iostream>
using namespace std;
void fun(int arr[],int size,int n)
{
  for(int i=0;i<size;i++)
  {
    if(arr[i]>n)
    cout<<arr[i]<<" ";
  }
}
int main()
{
    const int SIZE=10;
    int nums[SIZE]={1,2,3,4,5,6,7,8,9,10};
    int n=6;
    fun(nums,SIZE,n);
}