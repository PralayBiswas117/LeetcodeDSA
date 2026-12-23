class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        int n = nums.size();

        vector<double>pre1(n), pre2(n), pre3(n);

        double ans = 0;

        function<void(int, int)>DnC = [&](int l, int r) {
            if(l == r) {
                ans++;
                return;
            }

            int mid = (l+r)/2;

            int mx = nums[mid+1], mn = nums[mid+1];
            pre1[mid] = pre2[mid] = pre3[mid] = 0;
            for(int i=mid+1;i<=r;i++) {
                mx = max(mx, nums[i]);
                mn = min(mn, nums[i]);

                pre1[i] = pre1[i-1] + mx;
                pre2[i] = pre2[i-1] + (double)1/mn;
                pre3[i] = pre3[i-1] + (double)mx/mn;
            }

            int p1 = mid+1, p2 = mid+1;
            mx = nums[mid], mn = nums[mid];
            for(int i=mid;i>=l;i--) {
                mx = max(mx, nums[i]);
                mn = min(mn, nums[i]);

                while(p1 <= r and nums[p1] < mx) p1++;
                while(p2 <= r and nums[p2] > mn) p2++;

                if(p1 <= p2) {
                    ans += (double)(p1-mid-1)*mx/mn + (pre1[p2-1]-pre1[p1-1])/mn + pre3[r] - pre3[p2-1];
                } else {
                    ans += (double)(p2-mid-1)*mx/mn + mx*(pre2[p1-1]-pre2[p2-1]) + pre3[r] - pre3[p1-1];
                }
            }

            DnC(l, mid);
            DnC(mid+1, r);
        };

        DnC(0, n-1);

        return ans;
    }
};