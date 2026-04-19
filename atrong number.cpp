#include<iostream>
using namespace std;
int fact(int a){
    if(a==0) return 1;
    else return a*fact(a-1);
}
int main(){
int n,sum=0;
cout<<"Enter your number=";
cin>>n;
for(int i=n;i>0;i=i/10){
    sum=sum+fact(i%10);
}
if(sum==n)cout<<"This is strong number="<<n;
else cout<<"This is not strong number";







return 0;
}
