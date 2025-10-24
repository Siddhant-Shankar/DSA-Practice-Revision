#include <iostream>
#include <algroithm>
#include <vector>

/* You are given a binary string s (a string containing only "0" and "1").
 You may choose up to one "0" and flip it to a "1".
 What is the length of the longest substring achievable that contains only "1"?*/

 int find_largest(string s)  { 
    //Current holds the number of 0s in the list
   int left = current = ans = 0;
   for(int right = 0; right < s.size(); right++) { 
        if (s[right] == '0') { 
            current += 1;
        }
        if (current > 1) { 
            if (s[left] == '0') { 
                current -= 1
            }
            left++;
        }
   }
   answer = max(answer, right - left + 1);
 }