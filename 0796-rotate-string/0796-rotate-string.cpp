class Solution {
public:
    bool rotateString(string s, string goal) {
     if(s.size() != goal.size())   return false;

    // using the string conc. we get all the possible rotation in linear 
     string doubled = s+s;

     return doubled.find(goal) != string::npos;
    }
};