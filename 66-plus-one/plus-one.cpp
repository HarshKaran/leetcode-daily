class Solution {
public:
    vector<int> plusOne(vector<int>& arr) {
        int sum = 1;
        for(int i = arr.size()-1; i>=0; i--){
            if(arr[i] < 9) {
                arr[i]++;
                break;
            }
            if(arr[i] == 9){
                arr[i] = 0;
            }
        }
        if(arr[0]==0 ){
            arr.insert(arr.begin(),1);
        }
        return arr;
    }
};