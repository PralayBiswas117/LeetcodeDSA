class Solution {
public:
    int sumImbalanceNumbers(vector<int> &nums)
    {
        int ans = 0, n = nums.size();
        for (int i = 0; i < n; i++)
        {
            multiset<int> ms;
            int cnt = 0;
            
            for (int j = i; j < n; j++)
            {
                if (ms.find(nums[j]) != ms.end())
                {
                    ans += cnt;
                    continue;
                }

                auto itr = ms.insert(nums[j]);
                auto next = itr;
                auto prev = itr;

                next++;
                prev--;

                if (next != ms.end() and itr != ms.begin())
                {
                    if ((*next) - (*prev) > 1)
                        cnt--;

                    if ((*next) - nums[j] > 1)
                        cnt++;

                    if (nums[j] - (*prev) > 1)
                        cnt++;
                }
                else if (next != ms.end())
                {
                    if ((*next) - nums[j] > 1)
                        cnt++;
                }
                else if (itr != ms.begin())
                {
                    if (nums[j] - (*prev) > 1)
                        cnt++;
                }

                ans += cnt;
            }
        }
        return ans;
    }
};