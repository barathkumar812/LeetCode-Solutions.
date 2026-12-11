class Solution {
public:
    vector<int> twoSum(vector<int>& arr, int target) {
        if (arr.empty()) 
        {
            return arr;
        }
       for(int i=0;i<arr.size();i++){
        for(int j=i+1;j<arr.size();j++){
            if(arr[i]+arr[j]==target){
                return {i,j};
            }
        }

       }
       return arr;
           
    }  
    

};