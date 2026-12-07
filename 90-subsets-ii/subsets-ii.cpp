class Solution {

    void subSeq(vector<int> &arr, int index, vector<vector<int>> &ans, vector<int> temp){
        if(index==arr.size()){
            ans.push_back(temp);
            return;
        }
        subSeq(arr,index+1,ans,temp);   // NO

        temp.push_back(arr[index]);     // YES
        subSeq(arr,index+1,ans,temp);
    }
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> temp;
        subSeq(nums,0,ans,temp);

        for(int i=0;i<ans.size();i++){
            sort(ans[i].begin(),ans[i].end());
        }
        sort(ans.begin(),ans.end());
        
        vector<vector<int>> finalAns;
        for(int i=0;i<ans.size()-1;i++){
            if(ans[i]!=ans[i+1]){
                finalAns.push_back(ans[i]);
            }
        }
        for(int i=ans.size()-1;i<ans.size();i++){
            finalAns.push_back(ans[i]);
        }
        return finalAns;
        
    }
};