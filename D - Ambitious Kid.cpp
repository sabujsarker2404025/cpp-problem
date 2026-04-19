#include<bits/stdc++.h>
using namespace std;
int main(){
int n;
cin>>n;
int arr[n];
for(int i=0;i<n;i++){
    cin>>arr[i];
}
for(int i=0;i<n;i++){
    if(arr[i]<0){arr[i]*=(-1);}
}
sort(arr,arr+n);
int mi=arr[0];
for(int i=0;i<n;i++){
    if(arr[0]<mi){mi=arr[i];}
}
int tt=0;
for(int i=0;i<=mi;i++){
    if(arr[0]!=0){arr[0]=arr[0]-1;tt++;}
}
cout<<tt;
return 0;
}
