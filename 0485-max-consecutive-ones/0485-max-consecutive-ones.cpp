class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
    int ct = 0, mx = 0;

    for (int x : nums) {
        ct = (x == 1) ? ct + 1 : 0;
        mx = max(mx, ct);
    }

    return mx;
    }
};