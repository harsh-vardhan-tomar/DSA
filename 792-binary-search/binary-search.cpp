class Solution {
    int Bsearch(vector<int>&arr,int target, int beg, int end){
        if(beg>end){
            return -1;
        }
        int mid=beg+(end-beg)/2;
        if(arr[mid]==target){
            return mid;
        }
        else if(arr[mid]<target){
            return Bsearch(arr,target,mid+1,end);
        }
        else{
            return Bsearch(arr,target,beg,mid-1);
        }
    }
public:
    int search(vector<int>& arr, int target) {
        // int beg=0,end=arr.size()-1;
        // while(beg<=end){
        //     int mid=beg+(end-beg)/2;
        //     if(arr[mid]==target){
        //         return mid;
        //     }
        //     else if(arr[mid]<target){
        //         beg=mid+1;
        //     }
        //     else{
        //         end=mid-1;
        //     }
        // }
        // return -1;

        return Bsearch(arr,target,0,arr.size()-1);
    }
};