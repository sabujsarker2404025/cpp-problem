#include<bits/stdc++.h>
using namespace std;
int gcd(int a,int b)
{
    if(a==0||b==0) return  (a+b);


        while(b%a!=0)
        {
            int t=b;
            b=a;
            a=t%a;
        }
        return a;

}
int main()
{
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    int s=arr[0];
    for(int i=1;i<n;i++)
    {
        s=(s/gcd(s,arr[i])*arr[i]);
    }
    cout<<"LCM among number = "<<s;
    return 0;
}

