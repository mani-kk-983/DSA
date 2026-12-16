class Solution {
public:
    int minBitFlips(int start, int goal) {
       unsigned int diff = static_cast <unsigned int> (start ^ goal);
       int cnt=0; 
       while(diff>0)
       {
            diff &=(diff-1);
            cnt++;
       } 
       return cnt;
    }
};