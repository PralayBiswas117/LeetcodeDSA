class Solution {
public:
   
    int countUnguarded(int m, int n, vector<vector<int>>& guards, vector<vector<int>>& walls) {
        vector<vector<int>>grid(m,vector<int>(n,0));
        for(int i=0; i<guards.size(); i++){
            int r = guards[i][0];
            int c = guards[i][1];
            grid[r][c] = 2;
        }
        
        for(int i=0; i<walls.size(); i++){
            int r = walls[i][0];
            int c = walls[i][1];
            grid[r][c] = 3;
        }
        vector<pair<int, int>> directions = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};
        
       for(auto gud : guards){
        for(auto dir:directions){
            int i = gud[0];
            int j= gud[1];
            while(true){
                i+=dir.first;
                j+=dir.second;
                if(i<0 || i>=m || j<0 || j>=n || grid[i][j] ==2 || grid[i][j] == 3){
                    break;
                }
                if(grid[i][j] == 0){
                    grid[i][j] = 1;
                }
            }
        }
       }
    int ans= 0;
       for(int i=0; i<m; i++){
        for(int j=0; j<n; j++){
            if(grid[i][j] == 0){
                ans++;
            }
        }
       }
       return ans;
    }
};