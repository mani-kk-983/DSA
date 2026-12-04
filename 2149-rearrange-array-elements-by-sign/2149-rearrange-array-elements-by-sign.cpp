class Solution {
public:
    vector<int> rearrangeArray(vector<int>&  a) {
        int n= a.size();
        vector<int> A(n,0);
        int posI=0;
        int negI=1;
        for(int i=0;i<n;i++){
            if( a[i]<0){
                A[negI]= a[i];
                negI+=2;
            }
            else{
                A[posI]= a[i];
                posI+=2;
            }
        }
        return A;
    }
};