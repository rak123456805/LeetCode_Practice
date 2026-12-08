class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        vector<long long>pri(n,0);
        pri[0]=nums[0];
        for(int i=1;i<n;i++){
            pri[i]=pri[i-1]+nums[i];
        }
        int sum=INT_MAX;
        int ans=INT_MAX;
        for(int i=0;i<n;i++){
            int val=(pri[i]==0)?0:pri[i]/(i+1);
            int val2=(pri[n-1]-pri[i]==0)?0:(pri[n-1]-pri[i])/(n-i-1);
            int res=abs(val-val2);
            if(res<sum){
                sum=res;
                ans=i;
            }
        }
        return ans;
    }
};