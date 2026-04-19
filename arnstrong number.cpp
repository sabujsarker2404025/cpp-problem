#include<iostream>
#include<math.h>
using namespace std;
int main(){
int n,ct=0,sum=0;
cout<<"Enter your number=";
cin>>n;
for(int i=n;i>0;i=i/10)ct++;
for(int i=n;i>0;i=i/10){
    sum=sum+pow(i%10,ct);
}
if(sum==n)cout<<"This is armstrong number="<<sum;
else cout<<"This is not armstrong number";





return 0;
}
