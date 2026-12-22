class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.length();
        vector<int> arr ;
        unordered_map<char,int> mp ;
        for(char & ch : s){
            mp[ch]++;
        }
        for(auto & it : mp){
            arr.push_back(it.second);
        }
        sort(begin(arr),end(arr));
        
        int cnt =0;
        for(int i = 0 ; i + k < arr.size() ; i++){
            cnt += arr[i];
        }

        return cnt ;
        
    }
};