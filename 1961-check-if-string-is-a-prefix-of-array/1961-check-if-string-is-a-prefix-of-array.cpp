class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n=words.size();
        string val="";
        for(int i=0;i<words.size();i++){
            val+=words[i];
            if(val==s)return true;
        }
        return false;
    }
};