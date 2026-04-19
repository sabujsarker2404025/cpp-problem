#include<bits/stdc++.h>
using namespace std;
int main(){
int row,col,arr1 [10][10],arr2[10][10],arr3[10][10];
cout<<"Enter your row=";
cin>>row;
cout<<"Enter your col=";
cin>>col;
for(int i=0;i<row;i++){
    for(int j=0;j<col;j++){
        cout<<"pos ["<<i<<"]["<<j<<"]";
        cin>>arr1[i][j];
    }
}
cout<<"Here is matrix 1"<<endl;
for(int i=0;i<row;i++){
    for(int j=0;j<col;j++){

        cout<<arr1[i][j]<<" ";
    }
    cout<<endl;
}
for(int i=0;i<row;i++){
    for(int j=0;j<col;j++){
        cout<<"pos ["<<i<<"]["<<j<<"]";
        cin>>arr2[i][j];
    }
}
cout<<"Here is matrix 2"<<endl;
for(int i=0;i<row;i++){
    for(int j=0;j<col;j++){

        cout<<arr2[i][j]<<" ";
    }
    cout<<endl;
}
for(int i=0;i<row;i++){
    for(int j=0;j<col;j++){
        arr3[i][j]=arr1[i][j]+arr2[i][j];
    }
}
cout<<"Here is Add two matrix"<<endl;
for(int i=0;i<row;i++){
    for(int j=0;j<col;j++){

        cout<<arr3[i][j]<<" ";
    }
    cout<<endl;
}
return 0;

}
