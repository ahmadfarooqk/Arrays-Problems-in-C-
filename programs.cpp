#include<iostream>
#include<fstream>
using namespace std;
void fun(int nums[],int n)
{
    for(int i=0;i<n;i++)
    {
        cout<<nums[i]<<endl;
    }
}

int main()
{
    int nums[6]={1,2,3,4,5,6};
    fun(nums,6);
    
    
}