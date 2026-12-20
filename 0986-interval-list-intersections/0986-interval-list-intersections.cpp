class Solution {
public:
    vector<vector<int>> intervalIntersection(vector<vector<int>>& arr1, vector<vector<int>>& arr2) {
        int n = arr1.size();
        vector<vector<int>> ans ;
        int i =0 ;
        int j = 0 ;

        while(i<n && j< arr2.size() ){
            if(arr1[i][0] <= arr2[j][0] && arr1[i][1] >= arr2[j][0]){
                int s = max(arr1[i][0],arr2[j][0]);
                int e = min(arr2[j][1],arr1[i][1]);
                ans.push_back({s,e});
                if(arr1[i][1] < arr2[j][1]){
                    i++;
                }else{
                    j++;
                }
            }
            else if(arr1[i][0] <= arr2[j][1] && arr1[i][1] >= arr2[j][1]){
                int s = max(arr1[i][0],arr2[j][0]);
                int e = min(arr2[j][1],arr1[i][1]);
                ans.push_back({s,e});
                if(arr1[i][1] < arr2[j][1]){
                    i++;
                }else{
                    j++;
                }
            }
            else if(arr2[j][0] <= arr1[i][0] && arr1[i][1] <= arr2[j][1]){
                int s = max(arr1[i][0],arr2[j][0]);
                int e = min(arr2[j][1],arr1[i][1]);
                ans.push_back({s,e});
                if(arr1[i][1] < arr2[j][1]){
                    i++;
                }else{
                    j++;
                }
            }
            else if(arr2[j][1] < arr1[i][0]){
                j++;
            }
            else{
                i++;
            }
        }
        return ans;
    }
};