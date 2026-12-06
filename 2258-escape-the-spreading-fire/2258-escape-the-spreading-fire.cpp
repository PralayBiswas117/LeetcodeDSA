class Solution {
public:
    int INF=INT_MAX;
    int cordX[4]={1,0,-1,0};
    int cordY[4]={0,1,0,-1};

    int m,n;
    vector<vector<int>>dist,newdist;

    bool isValid(int x,int y){
        if(x<0 || y<0 || x>=n || y>=m)
            return false;
        return true;
    }


    void calFire(vector<vector<int>>& grid)
    {
        n = grid.size();
        m = grid[0].size();
        queue<pair<int,int>>q;
        dist.assign(n,vector<int>(m,INF));
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(grid[i][j]==1)
                {
                    q.push({i,j});
                    dist[i][j]=0;
                }
            }
        }
        while(q.size())
        {
            auto [x,y]=q.front();
            q.pop();
            for(int i=0;i<4;i++)
            {
                int nX=x+cordX[i],nY=y+cordY[i];
                if(isValid(nX,nY) && grid[nX][nY]!=2 && dist[nX][nY]>dist[x][y]+1)
                {
                    dist[nX][nY]=dist[x][y]+1;
                    q.push({nX,nY});
                }
            }
        }
    }


    int maximumM(vector<vector<int>>& grid,int mc) 
    {
        n=grid.size(),m=grid[0].size();
        int sx=0,sy=0;
        queue<pair<int,int>>q;
        newdist.assign(n,vector<int>(m,INF));
        q.push({sx,sy});
        newdist[sx][sy]=mc;
        if (!(n == 1 && m == 1) && dist[0][0] != INF && mc >= dist[0][0])
            return -1;
        while(q.size())
        {
            auto [x,y]=q.front();
            q.pop();
            for(int i=0;i<4;i++){
                int nX=x+cordX[i],nY=y+cordY[i];
                if(isValid(nX,nY) &&  grid[nX][nY]==0 && newdist[nX][nY]>1+newdist[x][y])
                {
                    int arrive = newdist[x][y] + 1;
                    if (nX == n-1 && nY == m-1) {
                        if (arrive <= dist[nX][nY] && arrive < newdist[nX][nY]) {
                            newdist[nX][nY] = arrive;
                            q.push({nX, nY});
                        }
                    } 
                    else 
                    {
                        if (arrive < dist[nX][nY] && arrive < newdist[nX][nY]) {
                            newdist[nX][nY] = arrive;
                            q.push({nX, nY});
                        }
                    }
                }
            }
        }
        if (newdist[n-1][m-1] == INF)
            return -1;
        if (dist[n-1][m-1] == INF)
            return INF;
        return newdist[n-1][m-1];
    }

    int maximumMinutes(vector<vector<int>>& grid) 
    {
        calFire(grid);
        if (maximumM(grid, 1000000000) != -1)
            return 1000000000;
        int s=0,e=1000000000;
        int ans=-1;
        while(s<=e){
            int m=s+(e-s)/2;
            if(maximumM(grid,m)!=-1){
                ans=m;
                s=m+1;
            }
            else
                e=m-1;
        }
        return ans;
    }
};

