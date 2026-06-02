#include<iostream>
using namespace std;
void transpose(int arr[][4],int rows,int cols)
{
    
    for(int i=0;i<rows;i++)
    {
        for(int j=i+1;j<cols;j++)
        {
            swap(arr[i][j],arr[j][i]);
            // int temp=arr[i][j];
            // arr[i][j]=arr[j][i];
            // arr[j][i]=temp;
        }

    }
    cout<<endl;
    



}
int main()
{
    const int rows=4;
    const int cols=4;
    int arr[rows][cols]=
    {{1,2,3,4},
    {1,2,3,4},
    {1,2,3,4},
    {1,2,3,4}};
     for(int i=0;i<rows;i++)
    {
        for(int j=0;j<cols;j++)
        {
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    transpose(arr,rows,cols);
     for(int i=0;i<rows;i++)
    {
        for(int j=0;j<cols;j++)
        {
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    
}