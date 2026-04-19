#include<bits/stdc++.h>
using namespace std;
int main()
{

    int aaa;
    cin>>aaa;
    while(aaa--)
    {
        int sum=0;
        char a[10][10];
        for(int i=0; i<10; i++)
        {
            for(int j=0; j<10; j++)
            {
                cin>>a[i][j];
            }
        }


        for(int i=0; i<10; i++)
        {
            for(int j=0; j<10; j++)
            {
                if(i==0 || j==0 || j==9 || i==9)
                {
                    if(a[i][j]=='X') sum+=1;
                }
                else if(i==1 || j==1 || j==8 || i==8)
                {
                    if(a[i][j]=='X') sum+=2;
                }
                else if(i==2 || j==2 || j==7 || i==7)
                {
                    if(a[i][j]=='X') sum+=3;
                }
                else if(i==3 || j==3 || j==6 || i==6)
                {
                    if(a[i][j]=='X') sum+=4;
                }
                else if(i==4 || j==4 || j==5 || i==5)
                {
                    if(a[i][j]=='X') sum+=5;
                }
            }

        }
        cout<<sum<<endl;
    }
    return 0;
}

