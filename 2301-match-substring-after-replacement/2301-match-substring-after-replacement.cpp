
class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        
        unordered_map<char, unordered_set<char>> mp;

        for(int i = 0; i < mappings.size(); i++) {
            mp[mappings[i][0]].insert(mappings[i][1]);
        }

        int n = s.size();
        int m = sub.size();

        for(int i = 0; i <= n-m; i++) {
            
            int cnt = 0;
            int j = 0;

            while(j < m) {
                
                if(s[i+j] == sub[j]) {
                    cnt++;
                    j++;
                }
                else if(mp[sub[j]].find(s[i+j]) != mp[sub[j]].end()) {
                    cnt++;
                    j++;
                }
                else {
                    break;
                }
            }

            if(cnt == m) {
                return true;
            }
        }

        return false;
    }
};
