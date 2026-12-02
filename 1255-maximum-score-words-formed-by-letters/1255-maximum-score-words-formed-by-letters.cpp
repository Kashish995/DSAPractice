class Solution {

public:
    int maxScoreWords(vector<string>& words, vector<char>& letters, vector<int>& score) {
        int n = words.size();

        vector<int> available(26, 0);
        for(char ch : letters) available[ch - 'a']++;

        int best = 0;
        for(int mask = 0; mask < (1 << n); mask++) {
            vector<int> used(26, 0);
            int total = 0;

            for(int i = 0; i < n; i++) {
                if(mask & (1 << i)) {
                    for(char ch : words[i]) {
                        used[ch - 'a']++;
                        total += score[ch - 'a'];
                    }
                }
            }
            bool ok = true;
            for(int c = 0; c < 26; c++) {
                if(used[c] > available[c]) ok = false;
            }
            if(ok) best = max(best, total);

        }
        return best;

    }
};