class Solution {
    void permute(vector<int> &arr, vector<vector<int>> &ans, vector<int> &temp, int i1, int i2, vector<bool> &visited){
        if(i2==temp.size()){
            ans.push_back(temp);
            return;
        }
        for(int i=i1;i<arr.size();i++){
            if(visited[i]==false){
                if(i>0 && arr[i]==arr[i-1] && !visited[i-1]){
                    continue;
                }
                temp[i2]=arr[i];
                visited[i]=true;
                permute(arr,ans,temp,i1,i2+1,visited);
                visited[i]=false;
            }
        }
    }
public:
    vector<vector<int>> permuteUnique(vector<int>& arr) {
        vector<vector<int>> ans;
        vector<int> temp(arr.size(),0);
        vector<bool> visited(arr.size(),false);
        sort(arr.begin(),arr.end());
        permute(arr,ans,temp,0,0,visited);
        return ans;
    }
};