class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> data;
        for (auto v : arr) {
            data[v]++;
        }

        int count = 0;
        for (auto v : arr) {
            if (data[v] == 1) {
                count++;
                if (count == k) {
                    return v;
                }
            }
        }

        return "";
    }
};
