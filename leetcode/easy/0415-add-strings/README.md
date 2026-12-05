# Add Strings

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given two non-negative integers, `num1` and `num2` represented as string, return  *the sum of*  `num1`  *and*  `num2`  *as a string*.

You must solve the problem without using any built-in library for handling large integers (such as `BigInteger`). You must also not convert the inputs to integers directly.

 

Original
C++
 **Example 1:** 

```
Input: num1 = "11", num2 = "123"
Output: "134"

```

 **Example 2:** 

```
Input: num1 = "456", num2 = "77"
Output: "533"

```

 **Example 3:** 

```
Input: num1 = "0", num2 = "0"
Output: "0"

```

 

 **Constraints:** 

- 1 <= num1.length, num2.length <= 104
- num1 and num2 consist of only digits.
- num1 and num2 don't have any leading zeros except for the zero itself.

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 9.1 MB (beats 65.71%)  
**Submitted:** 2026-12-05T04:14:28.479Z  

```cpp
class Solution {
public:
    string addStrings(string num1, string num2) {
        int FirstEnd=num1.size()-1,SecondEnd=num2.size()-1;
        string ans;
        int carry=0;
        while(FirstEnd>=0 || SecondEnd>=0 || carry!=0){
            int sum=carry;
            if(FirstEnd>=0){
                sum+=num1[FirstEnd]-'0';
                FirstEnd--;
            }
            if(SecondEnd>=0){
                sum+=num2[SecondEnd]-'0';
                SecondEnd--;
            }
            ans.push_back(sum%10+'0');
            carry=sum/10;
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/add-strings/)