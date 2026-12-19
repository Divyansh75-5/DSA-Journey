class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
         string prefix = "";
        
        for (const string& word : words) {
            prefix += word;
            
            // Check if we matched the target string exactly
            if (prefix == s) {
                return true;
            }
            
            // Early exit: if prefix exceeds s in length, it can never match
            if (prefix.length() > s.length()) {
                return false;
            }
        }
        
        return false;
    }
};