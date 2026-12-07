class Solution {
public:
    int alternatingSubarray(vector<int>& nums) {
        int ans=0,n=nums.size();
        for(int i=0;i<n-1;i++) {
            int x=1,cnt=1;
            for(int j=i+1;j<n;j++) {
                if(nums[j]-nums[j-1]!=(x?1:-1)) break;
                x=!x;
                cnt+=1;
            }
            ans=max(ans,cnt);
        }
        return ans<=1?-1:ans;
    }
};