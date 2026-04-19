#include<bits/stdc++.h>
using namespace std;
bool ab(int n,int a)
{
    int aa=1<<(a-1);
    int tt=aa&n;
    if(tt) return true;
    else return false;
}
int main()
{
    int n,a;
    cin>>n>>a;
    if(ab(n,a)) cout<<a<<" th bit is active";
    else cout<<a<<" th bit is off";
    return 0;
}
