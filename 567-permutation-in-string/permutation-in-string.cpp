class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if(s1.length() > s2.length())   return false;
        vector<int> freq1(26,0);  vector<int> freq2(26,0);
        for(auto x:s1){
            freq1[x-'a']++;
        }
        int left = 0,c=0;
        for(int i=0;i<s2.length();i++){
            freq2[s2[i] - 'a']++;

            if(i-left+1 > s1.length()){
                freq2[s2[left] - 'a']--;
                left++;
            }
            if(i-left+1 == s1.length() && freq1==freq2){
                return true;
            }
        }
        return (c==s1.length());
    }
};