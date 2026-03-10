class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        int sum = 0;
        int length = nums.size();
        vector<int> runningSumArray(length);
        for (int i = 0; i < length; i++) {
            sum += nums[i];
            runningSumArray[i] = sum;
        }
        return runningSumArray;
    }
};