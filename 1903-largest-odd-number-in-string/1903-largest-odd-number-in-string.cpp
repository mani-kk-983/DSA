class Solution {
public:
    string largestOddNumber(string num) {
      //using two pointer 
      int l=0;
      int r=num.size()-1;
      
      while(l<=r && num[l] == '0') l++;
      while(l<=r && (num[r]-'0')% 2 == 0 ) r--;  
      
      if(l>r )return "";
     
     return num.substr(l, r-l+1);
    }
};