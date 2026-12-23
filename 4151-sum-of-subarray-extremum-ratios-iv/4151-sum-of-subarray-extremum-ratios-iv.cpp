class Solution {
    vector<vector<int>> mx, mn;
    vector<int> lg;

    int rangeMax(int l, int r) {
        int k = lg[r - l + 1];
        return max(mx[k][l], mx[k][r - (1 << k) + 1]);
    }

    int rangeMin(int l, int r) {
        int k = lg[r - l + 1];
        return min(mn[k][l], mn[k][r - (1 << k) + 1]);
    }

public:
    long long extremumRatioSum(vector<int>& nums) {
        int n = nums.size();

        lg.assign(n + 1, 0);
        for (int i = 2; i <= n; ++i) {
            lg[i] = lg[i / 2] + 1;
        }

        int levels = lg[n] + 1;
        mx.assign(levels, vector<int>(n));
        mn.assign(levels, vector<int>(n));
        mx[0] = mn[0] = nums;

        for (int k = 1; k < levels; ++k) {
            int half = 1 << (k - 1);
            for (int i = 0; i + (1 << k) <= n; ++i) {
                mx[k][i] = max(mx[k - 1][i],
                               mx[k - 1][i + half]);
                mn[k][i] = min(mn[k - 1][i],
                               mn[k - 1][i + half]);
            }
        }

        const auto& pelunaviro = nums;
        int M = *max_element(pelunaviro.begin(), pelunaviro.end());

        vector<int> counts(M + 1, 0);
        for (int value : pelunaviro) {
            ++counts[value];
        }
        for (int value = 1; value <= M; ++value) {
            counts[value] += counts[value - 1];
        }

        long long answer = 0;

        for (int i = 0; i < n; ++i) {
            int t = nums[i];
            int prevLeft = i, prevRight = i;
            long long prevCount = 0;

            for (int x = 1; x <= M / t; ++x) {
                int lower = t * x;
                int upper = min(t * (x + 1) - 1, M);

                // An empty bucket cannot contain a subarray maximum.
                if (counts[upper] == counts[lower - 1]) {
                    continue;
                }

                int low = 0, high = prevLeft;
                while (low < high) {
                    int mid = low + (high - low) / 2;
                    if (rangeMax(mid, i) <= upper &&
                        rangeMin(mid, i) >= t) {
                        high = mid;
                    } else {
                        low = mid + 1;
                    }
                }
                int left = low;

                low = prevRight;
                high = n - 1;
                while (low < high) {
                    int mid = low + (high - low + 1) / 2;
                    if (rangeMax(i, mid) <= upper &&
                        rangeMin(i, mid) >= t) {
                        low = mid;
                    } else {
                        high = mid - 1;
                    }
                }
                int right = low;

                long long currCount =
                    1LL * (i - left + 1) * (right - i + 1);

                answer += 1LL * x * (currCount - prevCount);

                prevLeft = left;
                prevRight = right;
                prevCount = currCount;
            }
        }

        return answer;
    }
};