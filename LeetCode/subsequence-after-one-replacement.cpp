
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();

        if (n > m) return false;

        int a = 0, b = 0;

        for (char c : t) {
            if (b < n && s[b] == c) {
                b++;
            }

            b = max(b, a + 1);

            if (a < n && s[a] == c) {
                a++;
            }
        }

        return b >= n;
    }
};
