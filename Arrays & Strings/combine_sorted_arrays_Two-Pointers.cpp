#include <iostream>
#include <vector>

using namespace std;

vector<int> combine(vector<int>& arr1, vector<int>& arr2) {
    int p_1 = 0;
    int p_2 = 0;
    vector<int> result;
    while(p_1 < arr1.size() && p_2 < arr2.size()) { 
        if (arr_1[p_1] < arr_2[p_2]) { 
            result.push_back(arr2[p_2]);
            p_2++;
        }   else { 
            result.push_back(arr1[p_1]);
            p_1++;
        }
    }
    while(p_1 < arr1.size()) { 
        result.push_back(arr1[p_1]);
        p_1++;
    }
     while(p_2 < arr2.size()) { 
        result.push_back(arr2[p_2]);
        p_2++;
    }

    return result;
}