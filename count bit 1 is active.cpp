#include<bits/stdc++.h>
using namespace std;
int ab(int n)
{
  int ct=0;
  for(int i=0;i<=31;i++)
  {
      int tt=1<<i;
      if(tt&n) ct++;
  }
  return ct;
}
int main()
{
    int n;
    cin>>n;
    cout<<"Total bit 1 is = "<<ab(n)<<" times";
    return 0;
}
