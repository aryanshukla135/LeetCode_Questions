class Solution {
private:
    bool solve(vector<vector<char>> & grid , vector<vector<bool>> & vis , int i , int j,char ch,int cnt,int pi , int py ){
        int dx[] = {-1,0,+1,0};
        int dy[] = {0,+1,0,-1};

        vis[i][j] = 1 ;
        cnt++;


        for(int ind =0 ; ind<4 ; ind++){
            int ni = dx[ind] + i;
            int ny = dy[ind] + j;
            if(ni >=0 && ni < grid.size() && ny >= 0 && ny < grid[0].size() && grid[ni][ny] == ch){
                if(!vis[ni][ny]){
                    if(solve(grid,vis,ni,ny,ch,cnt,i,j)){
                        return true ;
                   }
                }
                else if(ni != pi || ny != py && cnt >= 4){
                    return true ;
                }
            }

        }
        return false ;
        
    }
public:
    bool containsCycle(vector<vector<char>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        vector<vector<bool>> vis(n,vector<bool>(m,0));
        for(int i =0 ; i<n ;i++){
            for(int j = 0 ; j<m ; j++){
                 if(!vis[i][j] && solve(grid,vis,i,j,grid[i][j],0,-1,-1)){
                    return true ;
                 }
            }
        }
        return false;

    }
};