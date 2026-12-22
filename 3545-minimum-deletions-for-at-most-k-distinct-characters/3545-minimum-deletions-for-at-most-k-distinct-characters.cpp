class Solution {
public:
    int minDeletion(string s, int k) {
        int count[26] = {};
        for(char ch : s) count[ch - 'a']++;

        sort(count, count + 26, greater<int>());

        int deletions = 0;
        for(int i = k; i < 26; i++) deletions += count[i];
        return deletions;
    }
};