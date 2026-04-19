#include<bits/stdc++.h>
using namespace std;
void ab(int n)
{
    for(int i=1; i*i<=n; i++)
    {
        if(n%i==0)
        {
            cout<<i<<" ";
        }
        if(i*i!=n)cout<<(n/i)<<" ";
    }
    cout<<endl;
}
int main()
{
    int n;
    cin>>n;
    for(int i=1; i<=n; i++)
    {
        ab(i);
    }

    return 0;
}


