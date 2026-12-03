class Solution {
public:
    int majorityElement(vector<int>& nums) {
    int n=nums.size();
    unordered_map<int, int> mp;
    for(auto itr : nums)
    {
        mp[itr]++;
    }
    for (const auto& [element, count] : mp) {
        if (count > n / 2) 
            return element; 
    }
        
        return -1;
    }
};