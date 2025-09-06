#include <iostream>
#include <vector>


using namespace std;

bool two_sum_var(vector<int>& nums, int target) { 
    int left = 0;
    int right = nums.size() - 1;
    while(left < right) { 
        int curr_sum = nums[left] + nums[right] 
        if(curr_sum < target) { 
            left++;
        } else if(curr_sum > target) { 
            right--;
        }
        else if(curr_sum == target){ 
            return true;
        }
    }
    return false;
}