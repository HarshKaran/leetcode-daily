class Solution {
public:
    void swap(char a, char b){
        char temp = a;
        a = b;
        b = temp;
    }
    void reverseString(vector<char>& s) {
        int l = 0 , r = s.size()-1;
        while(l<=r){
            //swap(s[l],s[r]);
            char temp = s[l];
            s[l] = s[r];
            s[r] = temp;
            l++;r--;
        }
    }
};