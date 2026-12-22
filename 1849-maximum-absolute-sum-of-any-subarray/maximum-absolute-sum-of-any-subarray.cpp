class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {
        int best = nums[0];
        int worst = nums[0];
        int max_ans = max(0, nums[0]);
        int min_ans = min(0, nums[0]);
        for(int i = 1; i < nums.size(); i++){
            int v1 = best + nums[i];
            int v2 = nums[i];
            int v3 = worst + nums[i];
            best = max(v1, v2);
            worst = min(v2, v3);
            max_ans = max(max_ans, best);
            min_ans = min(min_ans, worst);
        }
        return max(max_ans, abs(min_ans));
    }
};