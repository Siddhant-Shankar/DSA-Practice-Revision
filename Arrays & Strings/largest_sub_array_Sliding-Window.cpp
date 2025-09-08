#include <iostream>
#include <algroithm>
#include <vector>

/* Given an array of positive integers nums and an integer k, 
find the length of the longest subarray whose sum is less than or equal to k. 
This is the problem we have been talking about above. We will now formally solve it.*/

using namespace std;

int findLength(vector<int>& nums, int k) { 
    int left = 0;
    int current = 0;
    int answer = 0; 
    for(int right = 0; right < nums.size(); right++) { 
        current += nums[right];
        while (current > k) { 
            current -= nums[left];
            left++;
        }
        answer = max(answer, right - left + 1);
    }
    return answer;
} 