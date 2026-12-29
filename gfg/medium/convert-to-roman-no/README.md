# convert-to-roman-no

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

_Description not available._

## Solution

**Language:** C++  
**Runtime:** 0 s  
**Memory:** N/A  
**Submitted:** 2026-12-29T17:38:28.375Z  

```cpp
class Solution {
  public:
    string convertToRoman(int n) {
        // code here
        int arr[13]={1000,900,500,400,100,90,50,40,10,9,5,4,1};
        string roman[13]={"M","CM","D","CD","C","XC","L","XL","X","IX","V","IV","I"};
        string ans="";
        while(n>0){
          for(int i=0;i<13;i++){
            if(n>=arr[i]){
                n=n-arr[i];
                ans+=roman[i];
                break;
            }
          }
        }
        return ans;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/convert-to-roman-no/1)