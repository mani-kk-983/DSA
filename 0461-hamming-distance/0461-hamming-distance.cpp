class Solution {
public:
    int hammingDistance(int x, int y) {
        return popcount(static_cast<unsigned int>(x ^ y));
    }
};