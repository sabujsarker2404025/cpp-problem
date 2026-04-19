
#include<bits/stdc++.h>
using namespace std;
int main(){
int n;
cin>>n;
int arr[n];
for(int i=0;i<n;i++) cin>>arr[i];
sort(arr,arr+n);
cout<<"after array sort\n";
for(int i=0;i<n;i++) cout<<arr[i]<<" ";
int m,index;
bool flag=false;
cout<<"\nEnter your search number=";
cin>>m;
int left = 0, right = n - 1;
    while(left<=right){
        int mid = left + (right - left) / 2;
            if(arr[mid]==m){
                flag=true;
                index=mid;
                    break;
                    }
            else if(arr[mid]<m){
                    left=mid+1;
                }
                    else {
                        right=mid-1;
                        }
    }
if(flag)cout<<"found "<<arr[index]<<" index "<<index;
    else cout<<"Not found";
return 0;
}

