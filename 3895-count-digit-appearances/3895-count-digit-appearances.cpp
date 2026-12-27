class Solution {
public:
    int countDigitOccurrences(vector<int>& nums, int digit) {
        int count=0;
        for(int i = 0 ; i < nums.size() ; i ++){
            int take = nums[i];
            while(take>0){
                int pop = take%10;
                if(pop == digit) count++;
                take /= 10;
            }
        }
        return count;
    }
};