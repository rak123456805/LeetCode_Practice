class Solution {
    public int passwordStrength(String password) {
        HashMap<Character,Integer>mp=new HashMap<>();
        for(int i=0;i<password.length();i++){
            mp.put(password.charAt(i),mp.getOrDefault(password.charAt(i),0)+1);
        }
        int cnt=0;
        for(Character key:mp.keySet()){
            if (Character.isLowerCase(key)) cnt += 1;
            else if (Character.isUpperCase(key)) cnt += 2;
            else if (Character.isDigit(key)) cnt += 3;
            else cnt += 5;
        }
        return  cnt;
    }
}