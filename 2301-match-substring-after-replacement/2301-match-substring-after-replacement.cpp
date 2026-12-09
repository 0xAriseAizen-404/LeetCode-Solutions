class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        using uc = unsigned char;
        bool can[256][256] = {};
        for (int c = 0; c < 256; ++c) can[c][c] = true;
        for (auto& mp : mappings) can[(uc)mp[0]][(uc)mp[1]] = true;
        int n = (int)s.size(), m = (int)sub.size();
        for (int i = 0; i + m <= n; ++i) {
            bool ok = true;
            for (int j = 0; j < m; ++j) {
                if (!can[(uc)sub[j]][(uc)s[i + j]]) { ok = false; break; }
            }
            if (ok) return true;
        }
        return false;
    }
};


// class Solution {
// public:
//     bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
//         unordered_map<char, unordered_set<char>> mp;
//         for (auto& vec : mappings) mp[vec[0]].insert(vec[1]);
//         int n = s.size();
//         int m = sub.size();
//         for (int i = 0; i <= n - m; i++) {
//             bool ok = true;
//             for (int j = 0; j < m; j++) {
//                 if (s[i + j] != sub[j] && !mp[sub[j]].count(s[i + j])) {
//                     ok = false;
//                     break;
//                 }
//             }
//             if (ok) return true;
//         }
//         return false;
//     }
// };

// // Wrong Solution
// class Solution {
// public:
//     bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
//         unordered_map<char, unordered_set<char>> mapp;
//         for (const auto& _map: mappings) {
//             if (mapp.count(_map[0])) mapp[_map[0]].insert(_map[1]);
//             else {
//                 mapp[_map[0]] = {};
//                 mapp[_map[0]].insert(_map[1]);
//             }
//         }
//         int subInd = 0;
//         for (int sInd = 0; sInd < s.length(); sInd++) {
//             if (s[sInd] == sub[subInd] || mapp[sub[subInd]].count(s[sInd])) subInd++;
//             else subInd = 0;

//             if (subInd == sub.length()) return true;
//         }
//         return false;
//     }
// };

// s = "aaab"
// sub = "aab"
// true (s.substr(1,3) = "aab")
// s[0]='a' -> subInd=1
// s[1]='a' -> subInd=2
// s[2]='a' -> mismatch with sub[2]='b' subInd=0
// s[3]='b' -> mismatch with sub[0]='a'
// return false