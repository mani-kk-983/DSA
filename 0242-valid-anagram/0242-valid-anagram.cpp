class Solution {
public:
    bool isAnagram(string s, string t) {
    if(s.length() != t.length()) return false;
    // using frequency count
    int H[26]={0}; 

    for(int i = 0; i < s.length(); i++) H[s[i] - 'a']++;

    for(int j = 0; j < t.length(); j++) 
    {   H[t[j] - 'a']--;
        
        if(H[t[j] - 'a'] < 0) return false;      
    }
    
    return true;
    }
};