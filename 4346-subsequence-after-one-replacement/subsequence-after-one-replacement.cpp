class Solution {
public:

    bool canMakeSubsequence(string s, string t) {
       int n = s.length(), m = t.length();
        
        // Quick optimization: s cannot be a subsequence of a shorter string
        if (n > m) return false;

        // pref[i] = earliest index in t where s[0..i] finishes matching
        vector<int> pref(n, -1);
        int j = 0;
        for (int i = 0; i < n; ++i) {
            while (j < m && t[j] != s[i]) {
                j++;
            }
            if (j < m) {
                pref[i] = j;
                j++;
            } else {
                break; // Remaining prefixes cannot match
            }
        }

        // 0 replacements needed if the entire string s already matches
        if (pref[n - 1] != -1) return true;

        // suff[i] = latest index in t where s[i..n-1] starts matching
        vector<int> suff(n, -1);
        j = m - 1;
        for (int i = n - 1; i >= 0; --i) {
            while (j >= 0 && t[j] != s[i]) {
                j--;
            }
            if (j >= 0) {
                suff[i] = j;
                j--;
            } else {
                break; // Remaining suffixes cannot match
            }
        }

        // Try replacing each index i in s
        for (int i = 0; i < n; ++i) {
            int left_t = (i == 0) ? -1 : pref[i - 1];
            int right_t = (i == n - 1) ? m : suff[i + 1];

            // Prefix failed to match (note: if i > 0 and pref[i-1] == -1, stop)
            if (i > 0 && left_t == -1) continue;
            // Suffix failed to match
            if (i < n - 1 && right_t == -1) continue;

            // Need at least 1 character in t between left_t and right_t for s[i]
            if (left_t + 1 < right_t) {
                return true;
            }
        }

        return false;
    }
};