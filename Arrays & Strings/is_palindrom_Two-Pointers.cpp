#include <iostream>
#include <string>

using namespace std;

bool is_Palindrome(string s) { 
    int left = 0;
    int right = s.size() - 1;
    while (left < right) { 
        if (s[left] != s[right]) { 
            return false;
        }
        left++;
        right--;
    }
    return true;
}