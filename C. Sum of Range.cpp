
#include<bits/stdc++.h>

using namespace std;

int main(){
int a,b;
cin>>a>>b;
int arr[a];
for(int i=0;i<a;i++){
    cin>>arr[i];
}
int fre[b+1]={0};
for(int i=0;i<a;i++){
    fre[arr[i]]++;
}
for(int i=1;i<b+1;i++){
    cout<<fre[i]<<endl;
}
return 0;
}
