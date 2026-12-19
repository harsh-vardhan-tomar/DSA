class Solution {
    void subSet(vector<int> &arr, vector<vector<int>> &ans, vector<int> &temp, int index, int target){
        if(index==arr.size() && target==0){
            ans.push_back(temp);
            return;
        }
        if(index==arr.size() || target<0){
            return;
        }
        subSet(arr,ans,temp,index+1,target);

        temp.push_back(arr[index]);
        subSet(arr,ans,temp,index,target-arr[index]);

        temp.pop_back();
    }
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> temp;
        subSet(candidates,ans,temp,0,target);
        return ans;
    }
};