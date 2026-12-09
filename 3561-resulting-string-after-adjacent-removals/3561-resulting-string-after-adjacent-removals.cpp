class Solution {
public:
    string resultingString(string s) {
        string res;
        for (char& ch: s) {
            if (!res.empty()) {
                int diff = abs(res.back() - ch);
                if (diff == 1 || diff == 25) { res.pop_back(); continue; }
            }
            res.push_back(ch);
        }
        return res;
    }
};

// class Solution {
// public:
//     string resultingString(string s) {
//         stack<char> st;
//         for (char& ch: s) {
//             if (!st.empty()) {
//                 if ((ch == 'a' && st.top() == 'z') || (ch == 'z' && st.top() == 'a')) st.pop();
//                 else if (abs(st.top() - ch) == 1) st.pop();
//                 else st.push(ch);
//             } else st.push(ch);
//         }
//         string res;
//         while (!st.empty()) { res += st.top(); st.pop(); }
//         reverse(res.begin(), res.end());
//         return res;
//     }
// };