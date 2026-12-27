class Solution {
public:
    bool lemonadeChange(vector<int>& arr) {
        map<int,int>m;
        int temp[3];
        int tot = 0;
        if(arr[0] == 10 || arr[0] == 20)    return false;
        for(int i=0 ; i<arr.size(); i++){
            if(arr[i]==5){
                temp[0]++;
            }
            else if(arr[i]==10){
                if(temp[0]>=1){
                    temp[0]--;
                    temp[1]++;
                }
                else return false;
            }
            else{
                if(temp[0]>=3 || (temp[1]>=1 && temp[0]>=1)){
                    if(temp[1]>=1){
                        temp[1]--;
                        temp[0]--;
                        
                    }
                    else{
                        temp[0]-=3;;
                    }
                    temp[2]++;
                }
                else return false;
            }
        }
        for(int i = 0; i<3 ; i++){
            if(i==0)
                tot += temp[i]*5;
            else if(i==1)
                tot += temp[i]*10;
            else
                tot += temp[i]*20;
        }
        return true;
    }
};