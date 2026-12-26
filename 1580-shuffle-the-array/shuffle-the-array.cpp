class Solution {
public:
    vector<int> shuffle(vector<int>& arr, int n) {
        vector<int> res(2*n);
        for(int i=0; i<n; i++){
            res[2*i] = arr[i];
            res[2*i+1] =  arr[i+n];
        }
        return res;
    }
};