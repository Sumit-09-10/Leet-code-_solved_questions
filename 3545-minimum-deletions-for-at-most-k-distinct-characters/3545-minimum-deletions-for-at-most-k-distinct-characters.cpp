class Solution {
public:
    vector<char> visited;
    vector<int> frequency;

    bool is_in(char a) {
        for (int i = 0; i < visited.size(); i++) {
            if (a == visited[i]) {
                return true;
            }
        }
        return false;
    }

    int minDeletion(string s, int k) {
        visited.clear();
        frequency.clear();

        for (int i = 0; i < s.size(); i++) {
            if (!is_in(s[i])) {
                visited.push_back(s[i]);
                int count = 0;
                for (int j = 0; j < s.size(); j++) {
                    if (s[i] == s[j]) {
                        count++;
                    }
                }
                frequency.push_back(count);
            } else {
                continue;
            }
        }
        int d=frequency.size()-k;
        
        
        if (frequency.size() <= k) {
            return 0;
        }
        sort(frequency.begin(), frequency.end());
        int deletions = 0;
        for (int i = 0; i < d; i++) {
            deletions += frequency[i];
        }
        return deletions;
    }
};

