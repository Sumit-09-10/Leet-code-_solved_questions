class Solution {
public:
    vector<char> visited;
    bool is_in(char ch) {
        for (int i = 0; i < visited.size(); i++) {
            if (visited[i] == ch) {
                return true;
            }
        }
        return false;
    }
    int no_duplicates(string subs) {
        int unique = 0;
        for (int i = 0; i < subs.size(); i++) {
            if (!is_in(subs[i])) {
                visited.push_back(subs[i]);
                unique++;
            }
        }
        visited.clear();
        return unique;
    }
    long long appealSum(string s) {
        int n = s.length();
        long long ans = 0;
        for (int i = 0; i < n; i++) {
            for (int j = 1; j <= n - i; j++) {
                string subs = s.substr(i, j);
                ans += no_duplicates(subs);
            }
        }
        return ans;
    }
};
