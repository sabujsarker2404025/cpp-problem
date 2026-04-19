#include<bits/stdc++.h>
using namespace std;
int ab(int n){
int arr[n],ma=0;
for(int i=0;i<n;i++){
    cin>>arr[i];
}
int ct=0;
for(int i=0;i<n;i++){

    if(arr[i]==0) ct++;
    else ct=0;
    ma=max(ma,ct);
}
return ma;
}

int main(){
int n;
cin>>n;
while(n--){
    int m;
    cin>>m;
    cout<<ab(m)<<endl;

}
return 0;
}
