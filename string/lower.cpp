#include <iostream>
#include <vector>
using namespace std;

int lengthOfLongestSubstring(string s)
{
    vector<int> lastIndex(128, -1);
    int maxLen = 0, left = 0;

    for (int right = 0; right < s.length(); ++right)
    {
        if (lastIndex[s[right]] >= left)
        {
            left = lastIndex[s[right]] + 1;
        }
        lastIndex[s[right]] = right;
        maxLen = max(maxLen, right - left + 1);
    }
    return maxLen;
}

int trap(vector<int> &height)
{
    int left = 0, right = height.size() - 1;
    int leftMax = 0, rightMax = 0, water = 0;

    while (left < right)
    {
        if (height[left] < height[right])
        {
            leftMax = max(leftMax, height[left]);
            water += leftMax - height[left];
            ++left;
        }
        else
        {
            rightMax = max(rightMax, height[right]);
            water += rightMax - height[right];
            --right;
        }
    }
    return water;
}

int main()
{
    char ch = 'A';
    char lower = tolower(ch);
    cout << "Lowercase equivalent of " << ch << " is " << lower << std::endl;
    return 0;
}