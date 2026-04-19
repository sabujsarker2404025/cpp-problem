#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll  ab(ll arr[],ll index,ll size)
{
    if(size==index) return 0;
    return arr[index]+ab(arr,index+1,size);
}
int main()
{
    ll n;
    cin>>n;
    ll arr[n];
    for(ll i=0; i<n; i++) cin>>arr[i];
    cout<<fixed<<setprecision(6)<<(double)((ab(arr,0,n)/(double)n));
    return 0;
}
