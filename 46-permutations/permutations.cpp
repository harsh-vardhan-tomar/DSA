class Solution {

    void diffreorders(vector<int> &arr,vector<vector<int>> &ans, vector<int> &temp, int i1, int i2, vector<bool> &selected){
        if(i2==temp.size()){
            ans.push_back(temp);
            return;
        }

        for(int i=i1;i<arr.size();i++){
            if(selected[i]==false){
                temp[i2]=arr[i];
                selected[i]=true;
                diffreorders(arr,ans,temp,i1,i2+1,selected);
                selected[i]=false;
            }
        }
        
    }
public:
    vector<vector<int>> permute(vector<int>& arr) {
        vector<vector<int>> ans;
        vector<int> temp(arr.size(),0);
        vector<bool> selected(arr.size(),false);
        diffreorders(arr,ans,temp,0,0,selected);
        return ans;
    }
};