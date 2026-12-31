class Solution {

    void combinations(vector<int> &arr, vector<vector<int>> &ans,vector<int> &temp, int index, int target){
        if(target==0){
            ans.push_back(temp);
            return;
        
        }
        if(index==arr.size() || target<0){
            return;
        }

    
        for(int i=index;i<arr.size();i++){          // LOGIC FROM AI
            if(i>index && arr[i]==arr[i-1]){
                continue;
            }
            temp.push_back(arr[i]);
            combinations(arr,ans,temp,i+1,target-arr[i]);
            temp.pop_back();
        }

    }
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> temp;
        vector<vector<int>> finalAns;
        sort(candidates.begin(),candidates.end());
        combinations(candidates,ans,temp,0,target);
        // sort(ans.begin(),ans.end());
        // if(!ans.empty()){
        //     finalAns.push_back(ans[0]);
        // }
        // for(int i=1;i<ans.size();i++){
        //     if(ans[i]!=ans[i-1]){
        //         finalAns.push_back(ans[i]);
        //     }
        // }
        return ans;
    }
};