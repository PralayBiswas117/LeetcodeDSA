class Solution {
public:
    void check(vector<int>&vis,queue<int>&q,long long no){
          if(no>=0 && no<=1000 && vis[no]==0)
          {
            vis[no]++;
            q.push(no);
          }
          return;
    }
    int minimumOperations(vector<int>& nums, int start, int goal) {
        vector<int>vis(1001,0);
        queue<int>q;
        q.push(start);
        vis[start]++;
        int op=0;
        int f=0;
        while(!q.empty())
        {
            int p=q.size();
            while(p>0){
                p--;
                int x=q.front();
                q.pop();
                    for(int i=0;i<nums.size();i++)
                    {
                        int temp1=x+nums[i];
                        int temp2=x-nums[i];
                        int temp3=x^nums[i];
                        if(temp1==goal || temp2==goal || temp3==goal){
                            return op+1;
                        }
                        check(vis,q,temp1);
                        check(vis,q,temp2);
                        check(vis,q,temp3);
                    }
            }
            op++;
        }
        return -1;
    }
};