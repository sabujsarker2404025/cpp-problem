#include<bits/stdc++.h>
using namespace std;
bool bi(int n){
long long sum=0,rev=0;
for(int i=n,j=1;i>0;i/=2,j=j*10){
sum+=((i%2)*j);
}
for(int i=sum;i>0;i=i/10){
    rev=rev*10+(i%10);
}
if(rev==sum) return true;
else return false;
}

bool ab(long long n){
if(n%2!=0) return true;
else return false;
}
int main(){
long long n;
cin>>n;
if(ab(n)){
 if(bi(n)){
    cout<<"YES";
 }
 else cout<<"NO";
}
else cout<<"NO";
return 0;
}
