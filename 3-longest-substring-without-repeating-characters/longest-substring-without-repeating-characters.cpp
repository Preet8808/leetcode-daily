class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> map;
        int left = 0;
        int maxLength = 0;
        for(int right = 0; right< s.length(); right++) {
            char ch = s[right];
            if(map.count(ch)) {
                left = max(left, map[ch] + 1);
            }
            map[ch] = right;
            maxLength = max(maxLength, right - left + 1);
        }
        return maxLength;
    }
};