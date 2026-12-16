class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> res;
        unordered_map<int, int> hasher;
        for (int i = 0; i < nums.size(); i++) {
            hasher[nums[i]] = i;
        }
        //map is ready
        for (int i = 0; i<nums.size();i++)
        {
            if(hasher.find(target-nums[i]) != hasher.end() && i!=hasher[target-nums[i]])
            {
            res.push_back(i);
            res.push_back(hasher[target-nums[i]]);
            return res;
            }
        }
        
    return res;
    }
};