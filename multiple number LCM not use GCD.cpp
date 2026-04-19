#include<bits/stdc++.h>
using namespace std;
int lcm(int a,int b)
{
    int m=max(a,b);
    int mm=min(a,b);
    int i=1;
    while(1)
    {
        if(m%mm==0)
        {
            return m;
            break;
        }
        m=m*i;
        i++;
    }
}
int main()
{
   int n;
   cin>>n;
   int arr[n];
   for(int i=0;i<n;i++) cin>>arr[i];
   int s=arr[0];
   for(int i=1;i<n;i++)
   {
         s=(lcm(s,arr[i]));
   }
    cout<<"LCM = "<<s;
    return 0;
}
