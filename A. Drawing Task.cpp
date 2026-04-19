#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a,b,n;
    cin>>a>>b>>n;
    char arr[a][b];
    for(int i=0; i<a; i++)
    {
        for(int j=0; j<b; j++)
        {
            arr[i][j]='.';
        }
    }
    while(n--)
    {
        int r1,c1,r2,c2;
        char ch;
        cin>>r1>>c1>>r2>>c2>>ch;
        r1--,r2--,c1--,c2--;
        int r11=max(r1,r2);
        int r22=min(r1,r2);
        int c11=max(c1,c2);
        int c22=min(c1,c2);
        //r11--,c11--;
        for(int i=r22; i<=r11; i++)
        {
            for(int j=c22; j<=c11; j++)
            {
                arr[i][j]=ch;
            }
        }
    }
    for(int i=0; i<a; i++)
    {
        for(int j=0; j<b; j++)
        {
            cout<<arr[i][j];
        }
        cout<<endl;
    }
    return 0;
}
