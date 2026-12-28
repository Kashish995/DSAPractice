class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);

        for(int i = 0; i < n; i++) {
            if(lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);

                diff[l]++;
                diff[r + 1]--;

            }
        }
        vector<int> lit(n);
        int active = 0;
        for(int i = 0; i < n; i++) {
            active += diff[i];
            lit[i] = active > 0;
        }
        int count = 0;
        for(int i = 0; i < n; ) {
            if(lit[i]) i++;
            else{
                count++;
                i += 3;
            }
        }
        return count;
    }
};