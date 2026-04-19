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
    int a,b;
    cin>>a>>b;
    cout<<"gcd = "<<gcd(a,b);
    // cout<<__gcd(a,b);
    return 0;
}
