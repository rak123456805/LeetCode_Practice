class Solution {
public:
    int passwordStrength(string password) {
        unordered_map<char,int>mp;
        for(int i=0;i<password.size();i++){
            mp[password[i]]++;
        }
        int cnt=0;
        for(auto &c : mp){
            if(isupper(c.first))cnt+=2;
            else if(islower(c.first))cnt+=1;
            else if(isdigit(c.first))cnt+=3;
            else cnt+=5;
        }
        return cnt;
    }
};