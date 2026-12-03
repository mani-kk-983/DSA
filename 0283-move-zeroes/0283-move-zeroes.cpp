class Solution {
public:
    void moveZeroes(vector<int>& nums) {
    //using two pointer (read and write ) approach we can solve this problem
    // one to scan i and entire array and another one to hold position of non-zero j
    int j = 0; 
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] != 0) {
                swap(nums[i], nums[j++]);
            }
        }
    }
};