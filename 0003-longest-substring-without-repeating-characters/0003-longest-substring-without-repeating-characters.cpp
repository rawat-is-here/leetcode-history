
class Solution {
public:
    int lengthOfLongestSubstring(string s) 
    {
        unordered_map<char, int> hasher;
        int start = 0;
        int maxLength = 0;

        for (int i = 0; i < s.size(); i++)
        {
            if (hasher.find(s[i]) != hasher.end())
            {
                start = max(start, hasher[s[i]] + 1);
            }

            hasher[s[i]] = i;

            int length = i - start + 1;
            maxLength = max(maxLength, length);
        }

        return maxLength;
    }
};
