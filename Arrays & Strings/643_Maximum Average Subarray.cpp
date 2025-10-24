/* 

You are given an integer array nums consisting of n elements, and an integer k.

Find a contiguous subarray whose length is equal to k that has the maximum average value and return this value. Any answer with a calculation error less than 10-5 will be accepted.

*/

double findMaxAverage(vector<int>& nums, int k) {
        double current = 0.0;
        for (size_t i = 0; i < k; i++) { 
            current += nums[i]; 
        }
        double ans = current;
        for (size_t i = k; i < nums.size(); i++) { 
            double ith_num = nums[i-k];
            double next_num = nums[i];
            current += next_num - ith_num;
            ans = max(ans, current);
        }
        ans = ans/k;
        return ans;
    }