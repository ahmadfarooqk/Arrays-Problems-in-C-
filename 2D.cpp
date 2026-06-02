#include<iostream>
#include<string>
using namespace std;

int main()
{
    //int nums[2][5]={{1,2,3,4,5},{6,7,8,9,10}};
    //nums[0][1]=3;
    //cout<<nums[0][1];
    // string letters[2][4]={{"A","B","C","D"},{"E","F","G","H"}};
    // for(int i=0;i<2;i++)
    // {
    //     for(int j=0;j<4;j++)
    //     {
    //         cout<<letters[i][j];
    //         cout<<" ";
    //     }
    // }
    // string letters[2][4][3]=
    // {
    //     {{"A","B","C"},
    //     {"E","F","G"}},
    //     {{"A","B","C"},
    //     {"E","F","G",}},
    //     {{"A","B","C"},
    //     {"E","F","G",}},
    //     {{"A","B","C"},
    //     {"E","F","G",}}
    // };
        
    
    // for(int i=0;i<2;i++)
    // {
    //     for(int j=0;j<2;j++)
    //     {
    //         for(int k=0;k<2;k++)
    //         cout<<letters[i][j][k];
    //         cout<<" ";
    //     }
    // }

    bool ships[4][4]=
    {
        {0,0,1,1},
        {0,1,0,0},
        {1,0,0,0},
        {0,0,0,0}
    };
    int hits=0,numofTurns=0;
    int row,col;
    while(hits<4)
    {
        cout<<"Enter a row Number 0/3: "<<endl;
        cin>>row;
        cout<<"Enter a col Number 0/3: "<<endl;
        cin>>col;
        if(ships[row][col]==1)
        {
        ships[row][col]=0;
        hits++;
        }
        cout<<"HIts Remaining: "<<4-hits<<endl;
        numofTurns++;
        
        

    }
    cout<<"You Won in "<<numofTurns<<" Turns ";




}