class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int ind = 0;
        for (string& str: words) {
            if (ind == s.length()) break;
            if (s.substr(ind, str.length()) != str) return false;
            ind += str.length();
        }
        return ind == s.length();
    }
};