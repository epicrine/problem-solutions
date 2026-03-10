class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        vector<bool> max_kids;
        int max = 0;
        int len = candies.size();
        for (int i = 0; i < len; i++) {
            if (candies[i] > max) { max = candies[i]; }
        }
        for (int i = 0; i < len; i++) {
            if (candies[i] + extraCandies >= max) {
                max_kids.push_back(true);
            } else {
                max_kids.push_back(false);
            }
        }
        
        return max_kids;
    }
};