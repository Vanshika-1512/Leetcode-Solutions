class Solution {
    public boolean isAnagram(String s, String t) {
        int fs[] = new int[26];
        int ft[] = new int[26];
        for(int i=0; i<s.length(); i++){
            fs[s.charAt(i) - 'a']++;
        }
        for(int i=0; i<t.length(); i++){
            ft[t.charAt(i) - 'a']++;
        }
        for(int i=0; i<26; i++){
            if(fs[i] != ft[i]){
                return false;
            }
        }
        return true;
    }
}