class Solution {
public:
    string resultingString(string s) {
        int n=s.size();
        int i=1;
        while(i<n){
             int diff = abs(s[i] - s[i-1]);
            if (diff == 1 || diff == 25) {
                s.erase(i - 1, 2);   
                if (i > 1) i--;
            }else{
                i++;
            }
        }
        return s;
    }
};