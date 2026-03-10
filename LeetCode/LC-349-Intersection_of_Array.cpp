class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        vector<int> ans;
        unordered_map<int, int> hm;

        for (int i = 0, len = nums1.size(); i < len; i++) {
            if (hm[nums1[i]] == 0) { hm[nums1[i]] = 1; }
        }

        for (int i = 0, len = nums2.size(); i < len; i++) {
            if (hm[nums2[i]] == 1) {
                ans.push_back(nums2[i]);
                hm[nums2[i]] = 0;
            }
        }

        return ans;
    }
};