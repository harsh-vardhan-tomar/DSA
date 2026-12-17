class Solution {
public:
    int maxProfit(vector<int>& arr) {
        vector<int> leftmin(arr.size(),0);
        vector<int> rightmax(arr.size(),0);

        leftmin[0]=arr[0];
        for(int i=1;i<leftmin.size();i++){
            if(arr[i]<leftmin[i-1]){
                leftmin[i]=arr[i];
            }
            else{
                leftmin[i]=leftmin[i-1];
            }
        }
        rightmax[arr.size()-1]=arr[arr.size()-1];

        for(int i=arr.size()-2;i>=0;i--){
            if(arr[i]>rightmax[i+1]){
                rightmax[i]=arr[i];
            }
            else{
                rightmax[i]=rightmax[i+1];
            }
        }
        int maxi=rightmax[0]-leftmin[0];
        for(int i=1;i<leftmin.size();i++){
            if((rightmax[i]-leftmin[i])>maxi){
                maxi=rightmax[i]-leftmin[i];
            }
        }
        return maxi;
    }
};