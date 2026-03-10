class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int len = nums.size();
        int lsum = 0;
        int totalSum = 0;

        for (int n : nums) { totalSum += n; }
        for (int i = 0; i < len; i++) {
            if (lsum == totalSum - lsum - nums[i]) {
                return i;
            }
            lsum += nums[i];
        }
        return -1;
    }
};
