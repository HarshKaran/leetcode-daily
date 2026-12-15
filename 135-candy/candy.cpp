class Solution {
public:
    int candy(vector<int>& arr) {
        int n = arr.size() , res=0;
        vector<int> ans(n,1);
        ans[0] = 1;
        for(int i=0; i<n-1; i++){
            if(arr[i] < arr[i+1])
                ans[i+1] = max(ans[i+1], ans[i] + 1);
        }

        for(int i=n-1; i>0; i--){
            if (arr[i-1] > arr[i]) 
                ans[i-1] = max(ans[i-1], ans[i] + 1);
        }
        for(auto x:ans)
            res+=x;
        return res;
    }
};