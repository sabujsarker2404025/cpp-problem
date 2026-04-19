#include<bits/stdc++.h>
using namespace std;
void ab(){
int n;
cin>>n;
int arr[n];
for(int i=0;i<n;i++){
    cin>>arr[i];
}
int zct=0;
for(int i=0;i<n;i++){
    if(arr[i]==0) zct++;
}
int sum=0;
for(int i=0;i<n;i++){
    if(arr[i]!=0) sum=sum*10+arr[i];
}

int sum2=0;
for(int i=sum;i>0;i=i/10){
    sum2=sum2*10+i%10;
}
for(int i=sum2;i>0;i=i/10){
    cout<<i%10<<" ";
}
for(int i=1;i<=zct;i++){
       if(i==zct) cout<<0;
       else cout<<0<<" ";
}
}
int main(){
ab();
return 0;
}
