class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
          int n = bulbs.size();
          sort(bulbs.begin(),bulbs.end());
          vector<int> ans ;
          unordered_map<int,bool>m;
          for(int i =0; i< n ; i++){
            m[bulbs[i]]=false ;
          }
          for(int i =0 ; i< n ; i++){
             m[bulbs[i]]= !m[bulbs[i]];
          }
          for(int i =0; i< n ;i++){
             if(m[bulbs[i]]==true){
                ans.push_back(bulbs[i]);
                m[bulbs[i]]=false;
             }
          }
     return ans ;
    }
};// 10 10 20 30