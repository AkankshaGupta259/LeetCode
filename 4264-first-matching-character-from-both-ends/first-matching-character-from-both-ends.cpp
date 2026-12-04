class Solution {
public:
    int firstMatchingIndex(string s) {
        int n= s.length();
        for (int ch=0; ch<n;ch++){
            if (s[ch] == s[n - ch - 1]) return ch;
        }

        return -1;

    }
};