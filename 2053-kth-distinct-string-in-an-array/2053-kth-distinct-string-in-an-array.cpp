class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n=arr.size();
        vector<string>d;
        for(int i=0;i<n;i++){
            string c=arr[i];
            bool isd=true;
            for(int j=0;j<n;j++){
                if(j==i)continue;
                if(arr[j]==c){
                    isd=false;
                    break;
                }
            }
            if(isd)d.push_back(c);
        }
        if(d.size()<k)return "";
        return d[k-1];
    }
};