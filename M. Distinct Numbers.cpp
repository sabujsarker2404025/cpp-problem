#include<bits/stdc++.h>
using namespace std;
int ab(int arr[],int n){
    int ct=0;
    for(int i=0;i<n;i++){
        bool b=true;
        for(int j=0;j<i;j++){
            if(arr[i]==arr[j]) b=false;
        }
        if(b) ct++;

    }
        return ct;

}
int main(){
int n;
cin>>n;
int arr[n];
for(int i=0;i<n;i++){
    cin>>arr[i];
}
cout<<ab(arr,n);
return 0;
}
