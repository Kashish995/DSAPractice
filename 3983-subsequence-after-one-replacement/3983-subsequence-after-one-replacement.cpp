class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int m = s.size(), n = t.size();

        vector<int> pre(m + 1, n + 1);
        pre[0] = 0;

        for(int i = 0, j = 0; i < m; i++) {
            while(j < n && t[j] != s[i]) j++;
            if(j == n) break;
            j++;
            pre[i + 1] = j;
        }
        vector<int> suf(m + 1, -1);
        suf[m] = n;

        for(int i = m - 1, j = n - 1; i >= 0; i--){
            while(j >= 0 && t[j] != s[i] ) j--;
            if(j < 0) break;
            suf[i] = j;
            j--;
        }

        for(int i = 0; i < m; i++) {
            if (pre[i] < suf[i + 1]) return true;
        }
        return false;
    }
};