class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int low = 0, z = 0, res = 0;
        for(int high = 0; high < nums.size(); high++){
            if(nums[high] == 0) z++;
            while(z > k){
                if(nums[low] == 0) z--;
                low++;
            }
            int len = high - low + 1;
            res = max(res, len);
        }
        return res;
    }
};