#include <bits/stdc++.h>
using namespace std;
// brute force - pick the element and compare with all
void majortityElement(vector<int> & nums)
{
    vector<int> ans;
    int n = nums.size();

    for(int i = 0; i < n; i++) {
        if (ans.size() == 0 || ans[0] != nums[i]){
            int count = 0;

            for (int j = 0; j < n; j++)
            {
                if (nums[j] == nums[i])
                    count++;
            }
            if (count > (n / 3))
                ans.push_back(nums[i]);
        }
        if (ans.size() == 2) break;

    }
    for (auto it : ans) {
        cout << it << " ";
    }
    cout << endl;
}

// better - hashing

void majortityElement(vector<int> &nums)
{
    vector<int> ans;
    int n = nums.size();
    map<int, int> mpp;

    for (int i = 0; i < n; i++)
    {
        mpp[nums[i]]++;
        if (mpp[nums[i]] == ((n/3) + 1)) {
            ans.push_back(nums[i]);
        }
    }
    for (auto it : ans)
    {
        cout << it << " ";
    }
    cout << endl;
}

