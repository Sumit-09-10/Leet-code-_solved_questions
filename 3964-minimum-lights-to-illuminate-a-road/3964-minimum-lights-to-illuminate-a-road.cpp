class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> vec(n, 0);
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int v = lights[i];
                int s = max(0, i - v);
                int e = min(n - 1, i + v);
                int j = s;
                while (j <= e) {
                    if (vec[j] == 0) {
                        vec[j] = e + 1; 
                        j++;
                    } else {
                        int next_j = vec[j];
                        vec[j] = max(vec[j], e + 1); 
                        j = next_j; 
                    }
                }
            }
        }
        int ans = 0;
        int i = 0;
        while (i < n) {
            if (vec[i] == 0) {
                ans++;
                i += 3;
            } else {
                i++;
            }
        }
        return ans;
    }
};
