#include <iostream>
#include <algroithm>
#include <vector>

/* You are given a binary string s (a string containing only "0" and "1").
 You may choose up to one "0" and flip it to a "1".
 What is the length of the longest substring achievable that contains only "1"?*/

 int find_largest(string s)  { 
    int left = 0;
    int current = 0;
    int answer = 0;

    for (int right = 0; right < s.size(); s++) { 
        if (s[right] == '0') { 
            current++;
        }
        while(current > 1) { 
            if (s[left] == '0') { 
                current--;
            } 
            left++; //this happens outside the if staatement as if the condition is broken we always shrink the sub array
        }

        answer = max(answer, right - left + 1);
    }
        return answer;

 }