#include<bits/stdc++.h>
using namespace std;
int majorityElement(vector<int> v )
{
    int n = v.size();
    int cnt = 0;
    int el;
    for(int i=0;i<n;i++)
    {
        if(cnt == 0)
        {
             cnt=1;
             el = v[i];

        }
        else if(v[i] == el)
        {
            cnt++;
        }

        else{
            cnt--;
        }
       

    }

    int cnt1=0;
    for(int i=0;i<n;i++)
    {
        if(v[i]==el)
        {
            cnt++;
        }
    }
    if(cnt1>(n/2))
    {
        return el;
    }

    return -1;
}

int min()
{
   
    vector<int> ans = {5, 5, 5, 7, 7, 7, 1, 1, 3, 2, 5, 5, 5};

    int result = majorityElement(ans);

    if (result != -1)
        cout << "Majority element is: " << result << endl;
    else
        cout << "No majority element found." << endl;

    return 0;
}

