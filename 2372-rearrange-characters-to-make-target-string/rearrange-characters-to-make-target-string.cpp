class Solution {
public:
    int rearrangeCharacters(string s, string target) {
        unordered_map<char, int> map1, map2;
        int ans = INT_MAX;

        for(char c: s) map1[c]++;
        for(char c: target) map2[c]++;
        for(auto &x: map2) {
            ans = min(ans, map1[x.first] / x.second);
        }
        return ans;
    }
};