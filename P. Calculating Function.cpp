#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll ab(ll a)
{
    ll sum=0;
        sum=(pow((-1),a)*(2*a+1)-1)/4;

    return sum;
}
int main()
{
    ll n;
    cin>>n;
    cout<<ab(n);
    return 0;
}
