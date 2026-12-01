# four-elements2452

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

_Description not available._

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-01T05:25:13.372Z  

```cpp

class Solution {
  public:
    bool fourSum(vector<int> &arr, int x) {
      // code here
      int n = arr.size();
      sort(arr.begin(), arr.end());
      for (int i = 0; i < n - 3; i++) {
        for (int j = i + 1; j < n - 2; j++) {
          int start = j + 1, end = n - 1, target = x - arr[i] - arr[j];
          while (start < end) {
            if (arr[start] + arr[end] == target) {
              return true;
            } else if (arr[start] + arr[end] < target) {
              start++;
            } else {
              end--;
            }
          }
        }
      }
      return false;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/four-elements2452/1)