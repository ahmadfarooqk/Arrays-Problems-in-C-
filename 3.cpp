#include<iostream>
using namespace std;
int main()
{
    char arr[26];
    char alpha='a';
    for(int i=0;i<26;i++)
    {
       arr[i]=alpha;
       alpha++;
    }
    for(int i=0;i<26;i++)
    {
       cout<<arr[i]<<endl;
    }


}