class Solution {
    void subSeq(vector<int>& arr,int index, vector<vector<int>> &ans, vector<int> temp){
        if(index==arr.size()){
            ans.push_back(temp);
            return;
        }

        subSeq(arr,index+1,ans,temp); // No

        temp.push_back(arr[index]);  // Yes
        subSeq(arr,index+1,ans,temp);

    }
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> temp;
        subSeq(nums,0,ans,temp);
        return ans;
    }
};