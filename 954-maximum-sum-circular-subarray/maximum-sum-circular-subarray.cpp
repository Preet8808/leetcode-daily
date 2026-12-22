class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int best = nums[0];
        int worst = nums[0];
        int max_sum = nums[0];
        int min_sum = nums[0];
        int total = nums[0];
        for(int i = 1; i < nums.size(); i++){
            int v1 = best + nums[i];
            int v2 = nums[i];
            int v3 = worst + nums[i];
            total = total + nums[i];
            best = max(v1, v2);
            worst = min(v2, v3);
            max_sum = max(max_sum, best);
            min_sum = min(min_sum, worst);
        }
        if(max_sum < 0) return max_sum;
        return max(max_sum, total - min_sum);
    }
};