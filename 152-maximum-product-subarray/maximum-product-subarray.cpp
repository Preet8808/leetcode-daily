class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int best = nums[0];
        int worst = nums[0];
        int ans = nums[0];
        for(int i = 1; i < nums.size(); i++){
            if(nums[i] < 0) swap(best, worst);
            int v1 = best * nums[i];
            int v2 = nums[i];
            int v3 = worst * nums[i];
            best = max(v1, v2);
            worst = min(v2, v3);
            ans = max(ans, best);
        }
        return ans;
    }
};