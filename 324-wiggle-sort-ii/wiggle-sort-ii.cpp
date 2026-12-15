class Solution {
public:
    void wiggleSort(vector<int>& arr) {
        // sort(arr.begin(),arr.end());   // INCORRECT
        // for(int i=1;i<arr.size()-1;i+=2){ // for non duplicate sorted
        //     swap(arr[i],arr[i+1]);
        // }

        // for(int i=0;i<=arr.size()-2;i++){    // WiggleSort-1
        //     // Odd-index
        //     if(i%2==1){
        //         if(arr[i]<arr[i+1]){
        //             swap(arr[i],arr[i+1]);
        //         }
        //     }
        //     // Even-index
        //     else{
        //         if(arr[i]>arr[i+1]){
        //             swap(arr[i],arr[i+1]);
        //         }
        //     }
        // }
         
        sort(arr.begin(),arr.end());
        vector<int> temp(arr.size(),0);

        int i=1;
        for(int j=arr.size()-1;j>=0;j--){
            if(i>=arr.size()){
                i=0;
            }
            temp[i]=arr[j];
            i+=2;
        }

        for(int i=0;i<arr.size();i++){
            arr[i]=temp[i];
        }
    }
};