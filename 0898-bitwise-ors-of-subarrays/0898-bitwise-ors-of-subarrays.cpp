class Solution {
public:
    int subarrayBitwiseORs(vector<int>& arr) {
        unordered_set<int> ans;   // all distinct ORs seen globally
        unordered_set<int> s;  // ORs of subarrays ending at current position
        
        for (int x : arr) {
            unordered_set<int> nextS;
            nextS.insert(x);      // subarray of just x
            for (int y : s) {
                nextS.insert(y | x); // extend previous subarrays with x
            }
            s = nextS;
            ans.insert(s.begin(), s.end());
        }
        
        return ans.size();
    }
};