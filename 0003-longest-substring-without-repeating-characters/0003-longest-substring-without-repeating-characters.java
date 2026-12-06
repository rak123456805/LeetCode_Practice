class Solution {
    public int lengthOfLongestSubstring(String s) {
         int n=s.length();
        int j=0;
        int ans=0;
        HashMap<Character,Integer>mp=new HashMap<>();
        for(int i=0;i<n;i++){
            mp.put(s.charAt(i),mp.getOrDefault(s.charAt(i),0)+1);
            while(mp.get(s.charAt(i))>1){
                mp.put(s.charAt(j),mp.getOrDefault(s.charAt(j),0)-1);
                j++;
            }
            ans=Math.max(ans,i-j+1);
        }
        return ans;
    }
}