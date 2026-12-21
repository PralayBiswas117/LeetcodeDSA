class Solution {
public:
bool  helper(vector<int>&q,int x,int n)
{
     int tot=0;
     for(int i=0;i<q.size();i++)
     {
        tot+=ceil((double)q[i]/x);
     }
     if(tot<=n)
     return true;
     return false;
}
    int minimizedMaximum(int n, vector<int>& quantities) {
        
          if(n==1)
          return quantities[0];

          int ans=0;
          int left=1;
          int right=*max_element(quantities.begin(),quantities.end());
          while(left<=right)
          {
            int mid=(left+right)/2;
            if(helper(quantities,mid,n))
            {
                ans=mid;
                right=mid-1;
            }
            else
            {
                left=mid+1;
            }
          }
          return ans;
    }
};