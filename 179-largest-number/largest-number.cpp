class Solution {
public:
    static bool myComp(int a, int b){
        string A = to_string(a);
        string B = to_string(b);
        return A+B > B+A;
    }
    string largestNumber(vector<int>& arr) {
        sort(arr.begin(),arr.end(),myComp);
        if(arr[0]==0)   return "0";
        string ans = "";
        for(int i=0;i<arr.size();i++){
            ans = ans + to_string(arr[i]);
        }
        return ans;

    }
};