# Least Number of Unique Integers after K Removals

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an array of integers `arr` and an integer `k`. Find the  *least number of unique integers*  after removing  **exactly**  `k` elements **.** 

 

Original
C++
 **Example 1:** 

```
Input: arr = [5,5,4], k = 1
Output: 1
Explanation: Remove the single 4, only 5 is left.

```

 **Example 2:** 

```
Input: arr = [4,3,1,1,3,3,2], k = 3
Output: 2
Explanation: Remove 4, 2 and either one of the two 1s or three 3s. 1 and 3 will be left.
```

 

 **Constraints:** 

- 1 <= arr.length <= 10^5
- 1 <= arr[i] <= 10^9
- 0 <= k <= arr.length

## Solution

**Language:** C++  
**Runtime:** 113 ms (beats 69.28%)  
**Memory:** 66.5 MB (beats 47.86%)  
**Submitted:** 2026-11-27T16:11:17.280Z  

```cpp

class Solution {
public:
    int findLeastNumOfUniqueInts(vector<int>& arr, int k) {
        unordered_map<int, int> freq;

        // Count frequency of each element
        for (int num : arr) {
            freq[num]++;
        }

        // Store frequencies in a vector
        vector<int> counts;
        for (auto it : freq) {
            counts.push_back(it.second);
        }

        // Sort frequencies in ascending order
        sort(counts.begin(), counts.end());

        // Remove elements with the smallest frequencies
        int unique = counts.size();

        for (int f : counts) {
            if (k >= f) {
                k -= f;
                unique--;
            } else {
                break;
            }
        }

        return unique;
    }
};


```

---

[View on LeetCode](https://leetcode.com/problems/least-number-of-unique-integers-after-k-removals/)