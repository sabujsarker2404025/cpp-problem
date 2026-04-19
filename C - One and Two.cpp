
#include<bits/stdc++.h>
using namespace std;

int main()
{
    int m;
    cin>>m;
    while(m--){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
    cin>>arr[i];
    }
    int ct=0,pos=0,sum=0;
    for(int i=0;i<n;i++){
        if(arr[i]==2) ct++;
    }

    if(ct%2==1){ cout<<"-1"<<endl;}
    else {
            ct/=2;
        for(int i=0;i<n;i++){
            if(arr[i]==2) pos++;
            if(pos==ct) {sum=i+1; break;}

    }
    cout<<sum<<endl;
    }
    }
    return 0;
}
