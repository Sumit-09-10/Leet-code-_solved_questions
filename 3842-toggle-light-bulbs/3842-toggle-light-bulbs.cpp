class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int, int> count;
        for (int x : bulbs) {
            count[x]++;
        }
        
        vector<int> result;
        for (auto it : count) {
            if (it.second % 2 != 0) {
                result.push_back(it.first);
            }
        }
        
        sort(result.begin(), result.end());
        return result;
    }
};
