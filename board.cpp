#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main()
{
    ll n;
    cin>>n;
    while(n--)
    {
        ll a,b;
        cin>>a>>b;
        ll arr[a];
        ll arr1[b];
        for(ll i=0; i<a; i++) cin>>arr[i];
        for(ll i=0; i<b; i++) cin>>arr1[i];
        if(a>b)
        {
            ll sum=0;
            for(ll i=0; i<b; i++) sum+=arr1[i];
            for(ll i=b; i<a; i++) sum+=arr[i];
            cout<<sum<<endl;
        }
        else if(a==b)
        {
            ll sum=0;
            for(ll i=0; i<b; i++) sum+=arr1[i];
            cout<<sum<<endl;
        }
        else
        {

            ll sum=0;
            for(ll i=b-1,j=1;j<=a ; i--,j++) sum+=arr1[i];
            cout<<sum<<endl;
        }


    }



    return 0;
}
