class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n=nums.size();
        int p=0;
        int i=0;
        int result=1;
        while(i<n){
            int j=i;
            while(j+1<n && nums[j]<=nums[j+1])j++;
            int len=j-i+1;
            result=max(result,min(len+1,n));
            if(i>=2){
                bool cl=(nums[i-2]<=nums[i]);
                bool cur=(i+1<n)&&(nums[i-1]<=nums[i+1]);
                if(cl || cur){
                    result=max(result,p+len);
                }
            }
            p=len;
            i=j+1;
        }
        return result;
    }
};