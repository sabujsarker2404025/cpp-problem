#include<bits/stdc++.h>
using namespace std;
int cnt(int a,int b)
{
    int ct=0;
    if(a==0||b==0) return  0;

        while(b%a!=0)
        {
            int t=b;
            b=a;
            a=t%a;
            ct++;
        }
        return ct;

}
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
    int a;
    cin>>a;
    for(int i=1;i<=a;i++)
    {
        cout<<a <<","<<i<<" gcd = "<<gcd(a,i)<<" "<<"count = "<<cnt(a,i)<<endl;
    }
    return 0;
}
