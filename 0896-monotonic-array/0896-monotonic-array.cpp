class Solution {
public:
    bool isMonotonic(vector<int>& nums) {
        int i=1;//We start with index 1 instead of 0 as we will compare with former element each iteration
        for(i=1;i<nums.size();i++)
        {
            if(nums[i]!=nums[i-1])
            {
                break; //we found the element pair that will help us form increasing or decreasing check loop 
            }
        }
// If all elements are accounted for return true 
        if(i>=nums.size()-1)
        {
            return true;
        }
// case 1 : the array is increasing
        if(nums[i]>nums[i-1])
        {
            for(;i<nums.size();i++)
            {
                if(nums[i-1]>nums[i])
                {
// we check if a decreasing element pair is found and return false
                    return false;
                }
            }
        }
        else{
// case 2: The array is decreasing 
            for(;i<nums.size();i++)
            {
                if(nums[i-1]<nums[i])
                {
//we check if an increasing element pair is found and return false
                    return false;
                }
            }
        
        }
// If we reached here it means the array was monotonic and we can safely return true
        return true;
    }
};