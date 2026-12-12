class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int ma = abs(nums[0]);
        int ma2 = 0;
        for (int i = 1; i < nums.size(); i++) {
            int x = abs(nums[i]);
            if (x > ma) {
                ma2 = ma;
                ma = x;
            } else if (x > ma2) {
                ma2 = x;
            }
        }
        return 1LL*ma*ma2*100000;
    }
};