#include <iostream>
#include <vector>
using namespace std;

int lengthOfLongestSubstring(string s) {
        vector<int> lastIndex(128, -1);
        int maxLen = 0, left = 0;
        
        for (int right = 0; right < s.length(); ++right) {
            if (lastIndex[s[right]] >= left) {
                left = lastIndex[s[right]] + 1;
            }
            lastIndex[s[right]] = right;
            maxLen = max(maxLen, right - left + 1);
        }
        return maxLen;
    }


int main() {
     char ch = 'A';
    char lower = tolower(ch);
    cout << "Lowercase equivalent of " << ch << " is " << lower << std::endl;
    return 0;
}