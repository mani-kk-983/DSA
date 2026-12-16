class Solution {
public:
    int singleNumber(vector<int>& arr) {
        int uniq=0;
        for(auto x : arr)
        {
            uniq^=x;
        }
        return uniq;
    }
};