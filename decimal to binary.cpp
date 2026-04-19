#include<bits/stdc++.h>
using namespace std;
int main(){
int n;
cin>>n;
while(n){
    long long a,sum=0,sum1=0,sum2=0;
    cin>>a;
    for(long long i=a,j=1;i>0;i=i/2,j=j*10){
      sum=sum+(i%2)*j;
    }
    for(long long i=sum;i>0;i=i/10){
            if(i%10==1)sum1=sum1*10+i%10;

    }
      for(long long i=sum1,j=1;i>0;i=i/10,j=j*2){
            sum2=sum2+(i%10)*j;

    }

    cout<<sum2<<endl;
    n--;
}

return 0;
}
