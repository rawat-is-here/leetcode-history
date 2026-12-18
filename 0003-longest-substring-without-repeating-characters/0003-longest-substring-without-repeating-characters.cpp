
class Solution {
public:
    int lengthOfLongestSubstring(string s) 
    {
        unordered_map<int, int> hasher;
        int length;
        int start = 0;
        int maxl = 0;
        for(int i = 0;i<s.size();i++)
        {
            if(hasher.find(s[i]) != hasher.end())
            {
                start = max(start, hasher[s[i]]+1 );
                
            }
            hasher[s[i]] = i;
            length  = i-start+1;
            maxl =  max(length, maxl);

        }
        return maxl;
    }
};
