class Solution {
    public int mySqrt(int x) {
        if(x<=1)return x;
        long lo=1;
        long hi=x;
        int ans=0;
        while(lo<=hi){
            long mid=lo+(hi-lo)/2;
            if(mid<=x/mid){
                ans=(int)mid;
                lo=mid+1;
            }else{
                hi=mid-1;
            }
        }
        return ans;
    }
}