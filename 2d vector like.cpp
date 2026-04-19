#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    vector<int> v[n+1];  // Array of vectors (unconventional but works)

    // Populate vectors
    for(int i = 1; i <= n; i++)
    {
        for(int j = i; j <= n; j++)
        {
            v[j].push_back(i);
        }
    }

    // Print vectors correctly
    for(int i = 1; i <= n; i++)
    {
        cout << "v[" << i << "]: ";
        for(int j = 0; j < v[i].size(); j++)
        {
            cout << v[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}

