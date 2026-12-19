class Solution {
public:
    string minWindow(string s, string t) {
        vector<int> f(128, 0);
        for (char c : t) {
            f[c]++;
        }
        int low = 0;
        int count = t.size();
        int res = INT_MAX;
        int start = 0;
        for (int high = 0; high < s.size(); high++) {
            if (f[s[high]] > 0) {
                count--;
            }
            f[s[high]]--;
            while (count == 0) {
                int len = high - low + 1;
                if (res > len) {
                    res = len;
                    start = low;
                }
                f[s[low]]++;
                if (f[s[low]] > 0) {
                    count++;
                }
                low++;
            }
        }
        return res == INT_MAX ? "" : s.substr(start, res);
    }
};
