class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int>mp;
        for(int i=0;i<bulbs.size();i++){
            mp[bulbs[i]]++;
        }
        vector<int>ans;
        for(auto &c : mp){
            if(c.second%2!=0)ans.push_back(c.first);
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};