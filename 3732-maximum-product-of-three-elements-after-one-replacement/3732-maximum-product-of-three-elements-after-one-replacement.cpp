class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        for (int i = 0; i < nums.size(); i++) {
            nums[i] = abs(nums[i]);
        }
        sort(nums.begin(), nums.end());
        long long res = 1;
        vector<long long> ans(3);
        for (int i = 0; i < 3; i++) {
            res *= nums[i];
            ans[i] = nums[i];
        }
        if (nums.size() == 3) {
            if (res == 0) {
                return ans[1] * ans[2] * 100000;
            } else {
                res /= ans[0];
                return res * 100000;
            }
        }
        long long ma = res;
        vector<long long> val = ans;
        for (int i = 3; i < nums.size(); i++) {
            ma = 1LL * nums[i - 2] * nums[i - 1] * nums[i];
            ans.erase(ans.begin());
            ans.push_back(nums[i]);
            if (ma > res) {
                res = ma;
                val = ans;
            }
        }
        cout << res;
        if (res == 0)
            return 0;
        int d = *min_element(val.begin(), val.end());
        cout << res;
        if (d == 0)
            return res * (100000);
        res /= d;
        return res * (100000);
    }
};