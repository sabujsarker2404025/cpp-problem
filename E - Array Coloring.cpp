#include<bits/stdc++.h>
using namespace std;
bool ab(int n){
 int arr[n];
 for(int i=0;i<n;i++){
    cin>>arr[i];
 }
 int sum1=0,sum2=0;
 for(int i=0;i<n;i++){
    if(arr[i]%2==0) sum1=sum1+arr[i];
    else sum2=sum2+arr[i];
 }
 if(sum2%2==0&&sum1%2==0) return true;
 else if(sum2%2==1&&sum1%2==1) return true;
 else return false;
}

int main(){
int n;
cin>>n;
while(n--){
    int m;
    cin>>m;
    if(ab(m)) cout<<"YES"<<endl;
    else cout<<"NO"<<endl;
}

return 0;
}
