class Solution {
private:
   unordered_map<int,int> parent,size;

  int pathcmp(int node){
    if(parent[node] == node){
        return node;
    }

    return parent[node] = pathcmp(parent[node]);
  }

  void unite(int  u , int v ){
      int p_u = pathcmp(u);
      int p_v = pathcmp(v);

      if(p_u == p_v){
        return ;
      }
      if(size[p_u] < size[p_v]) {
            parent[p_u] = p_v;
            size[p_v] += size[p_u];
        }
        else if(size[p_v] < size[p_u]) {
            parent[p_v] = p_u;
            size[p_u] += size[p_v];
        }
        else {
            parent[p_v] = p_u;
            size[p_u] += size[p_v];
        }
  }
public:
    int minOperations(vector<int>& nums) {
        int n = nums.size();
        for(int i : nums){
            parent[i] = i ;
            size[i] = 1 ;
        }

        int i =0 ;
        int j = n-1 ;
        while(i<j){
            if(nums[i] != nums[j]){
                unite(nums[i],nums[j]);
            }
            i++;
            j--;
        }
        int cnt = 0;
        for(auto & it : parent){
            if(it.first != it.second){
                cnt++;
            }
        }
        return cnt ;
    }
};