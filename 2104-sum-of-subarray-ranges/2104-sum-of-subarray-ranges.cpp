class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n=nums.size();
        long long ans=0;
        for(int i=0;i<n;i++){
            int minv=nums[i],maxv=nums[i];
            for(int j=i;j<n;j++){
                maxv=max(maxv,nums[j]);
                minv=min(minv,nums[j]);
                ans+=maxv-minv;
            }
        }
        return ans;
    }
};