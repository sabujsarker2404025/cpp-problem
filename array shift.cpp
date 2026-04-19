#include<bits/stdc++.h>
using namespace std;
long long add(int n){
int arr[n];
long long p=1;

for(int i=0;i<n;i++){
    cin>>arr[i];

}
int mi=arr[0],rev=0;
for(int i=0;i<n;i++){
    if(mi>arr[i]){mi=arr[i]; rev=i;}
}

arr[rev]=arr[rev]+1;
for(int i=0;i<n;i++){
    p=p*arr[i];
}
   return p;
}

int main(){
    int n;
    cin>>n;
    while(n--){
        int m;
        cin>>m;
        cout<<add(m)<<endl;
    }
    return 0;
}
