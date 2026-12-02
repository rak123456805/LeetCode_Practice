class Solution {
public:
    vector<string> summaryRanges(vector<int>& nums) {
        vector<string>result;
        if(nums.empty())return result;
        for(int i=0;i<nums.size();){
            int s=nums[i];
            int j=i;
            while(j+1<nums.size() && nums[j+1]==nums[j]+1)j++;
            if(nums[j]==s)result.push_back(to_string(s));
            else{
                result.push_back(to_string(s)+"->"+to_string(nums[j]));
            }
            i=j+1;
        }
        return result;
    }
};