class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int ones = 0;  // bits that have appeared exactly once
        int twos = 0;  // bits that have appeared exactly twice
        
        for (int num : nums) {
            // Update ones: add bits from num, but remove any that are also in twos
            ones = (ones ^ num) & ~twos;
            
            // Update twos: add bits from num, but remove any that are also in ones
            twos = (twos ^ num) & ~ones;
        }
        
        return ones;    
    }
};