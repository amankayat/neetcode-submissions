class Solution {
   public:
    string minWindow(string s, string t) {
        if (s.length() < t.length()) return "";
        unordered_map<char, int> m, m1;
        for (int p = 0; p < t.size(); p++) m[t[p]]++;
        int i = 0, j = 0;
        int minLen = INT_MAX, ri = 0;
        int matchCount = 0;
        while (j < s.size()) {
            if (m.count(s[j])) {
                m1[s[j]]++;
                if (m1[s[j]] == m[s[j]]) matchCount++;
            }
            while (matchCount == m.size()) {
                 if (j - i + 1 < minLen) {
                    minLen = j - i + 1;
                    ri = i;
                }
                if (m.count(s[i])) {
                    if (m1[s[i]] == m[s[i]]) matchCount--;
                    m1[s[i]]--;
                    
                }
                i++;
            }
            j++;
        }
        return minLen == INT_MAX ? "" : s.substr(ri, minLen);
    }
};