class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        bool canBecome[256][256] = {};
        for(auto& m : mappings) canBecome[(unsigned char)m[0]][(unsigned char)m[1]] = true;

        int n = s.size(), k = sub.size();

        for(int start = 0; start + k <= n; start++) {
            bool works = true;
            for(int j = 0; j < k; j++) {
                char fromS = s[start + j];
                char fromSub = sub[j];

                if(fromS != fromSub && !canBecome[(unsigned char)fromSub][(unsigned char) fromS]) {
                    works = false;
                    break;
                }
            }
            if(works) return true;
        }
        return false;
    }
};