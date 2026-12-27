class Solution {
public:
    int subarrayBitwiseORs(vector<int>& arr) {
        int n = arr.size();
        unordered_set<int> prev ;
        unordered_set<int> st ;

        for(int x : arr){
            unordered_set<int> cur ;
            cur.insert(x);
            for(int it : prev){
                cur.insert(it | x);
            }
            for(int it : cur){
                st.insert(it);
            }
            prev = cur ;
        }
        return st.size();
    }
};