class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n=nums.size();
        unordered_map<int,int>mp;
        int m=operations.size();
        for(int i=0;i<n;i++){
            mp[nums[i]]=i;;
        }
        for(int i=0;i<m;i++){
            int val=operations[i][0];
            int res=operations[i][1];
            int idx=mp[val];
            nums[idx]=res;
            mp.erase(val);
            mp[res]=idx;
        }
        return nums;
    }
};