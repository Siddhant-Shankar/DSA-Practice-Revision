#include <vector>
#include <algorithm>
/* 
    Given an array of positive integers nums and an integer k, return the number of subarrays where the product of all the elements in the subarray is strictly less than k.

For example, given the input nums = [10, 5, 2, 6], k = 100, the answer is 8. The subarrays with products less than k are:

[10], [5], [2], [6], [10, 5], [5, 2], [2, 6], [5, 2, 6]

*/
int numSubarrayProductLessThanK(vector<int>& nums, int k) { 
    if (int k <= 1) { 
        return 0;
    } 
    int left, current, ans;
    left = ans = 0;
    current = 1; 
    for (int right = 0; right < nums.size(); right++) { 
        current = current * nums[right];
        if (current >= k) { 
            current = current / nums[left];
            left++;
        }
        ans = ans + right - left + 1;
    }
    return ans;
}