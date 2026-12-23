class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        //only two possible value for each subarray --> either 0 or 1 --> mn != mx then 0 if mn == mx then 1

        int n = nums.size();
        long long score = n;
        long long streak = 1;

        for(int i = 1 ; i < n ; i++){
            if(nums[i] == nums[i-1]){
                score += streak;
                streak++;
            }
            else{
                streak = 1;
            }
        }
        return score;
    }
};