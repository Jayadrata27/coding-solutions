class Solution {
  public:
    bool isSplitPossible(int maxSum, vector<int> &arr, int k) {
      int count = 1, totalSum = arr[0];
      for (int i = 1; i < arr.size(); i++) {
        totalSum += arr[i];
        if (totalSum > maxSum) {
          count++;
          totalSum = arr[i];
        }
      }
      return count <= k;
    }
    int splitArray(vector<int> &arr, int k) {
      // code here
      int n = arr.size();
      
      int start = 0, end = 0, ans=INT_MAX;
      for (int i = 0; i < n; i++) {
        start = max(start, arr[i]);
        end += arr[i];
      }
      while (start <= end) {
        int mid = start + (end - start) / 2;
        if (isSplitPossible(mid, arr, k)) {
          ans = mid;
          end = mid - 1;
        } else {
          start = mid + 1;
        }
      }
      return ans;
    }
    
};