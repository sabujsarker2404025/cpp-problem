#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin>>n;
    while(n--)
    {
        int a,s,b,sum=0;
        cin>>a>>s>>b;
        int arr[a];
        for(int i=0; i<a; i++)
        {
            cin>>arr[i];
            sum+=arr[i];
        }
        while(1)
        {
            if(sum==s)
            {
                cout<<"YES"<<endl;
                break;
            }
            else if(sum>s)
            {
                cout<<"NO"<<endl;
                break;
            }
            else
            {
                sum+=b;
            }
        }
    }

    return 0;
}

