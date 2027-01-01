class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> freq_map;
        for (string str: arr) freq_map[str] += 1;
        for (string str: arr) {
            if (freq_map[str] == 1) {
                k -= 1;
                if (k == 0) return str;
            }
        }
        return "";
    }
};