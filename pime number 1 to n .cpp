#include<bits/stdc++.h>
using namespace std;
bool mark[10000000+1];
long long pirmes[1000000],found=0;
int ct=0;

void ab(int n)
{
    for(long long i=2; i*i<=n; i++)
    {
        if(mark[i]==false)
        {
            pirmes[found]=i,found++;
            for(int j=i*i; j<=n; j=j+i)
            {
                mark[j]=true;


            }
        }
    }
}
int main()
{
    int n;
    cin>>n;
    ab(n);
    for(int i=2; i<=n; i++)
    {
        if(mark[i]==0)
        {
            cout<<i<<" ";
            ct++;
        }
    }

    cout<<"\n count = "<<ct;

}
