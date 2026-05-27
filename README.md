# 🔠 Number of Special Characters - LeetCode Solution

## 🚀 Problem Overview

This project contains a C++ solution for the LeetCode problem:

> **Number of Special Characters II**

The goal of the problem is to count how many characters are **special** in a given string.

A character is considered **special** if:

✅ Its lowercase letter appears before its uppercase letter  
✅ No lowercase occurrence appears after the uppercase occurrence  

---

# 🧠 Example

## Example 1

```txt
Input:
word = "aaAbcBC"

Output:
3
```

### Explanation

| Character | Valid? |
|---|---|
| a | ✅ |
| b | ✅ |
| c | ✅ |

---

## Example 2

```txt
Input:
word = "cDCbc"
```

```txt
Output:
0
```

### Explanation

- `c` appears in lowercase
- then uppercase `C`
- but lowercase `c` appears again later ❌

So it is not special.

---

# 💡 Approach Used

This solution uses:

🔥 STL `find_if()`  
🔥 `vector<pair<char,int>>` for state tracking  
🔥 Character conversion using `tolower()`  
🔥 Careful edge case handling  

---

# ⚙️ Logic Explanation

Each character is stored with a state:

| State | Meaning |
|---|---|
| `0` | Lowercase found |
| `1` | Valid special character |
| `-1` | Invalid character |

---

# 🔄 Working Flow

## ✅ When lowercase is found

- Store the character with state `0`

Example:

```txt
a → {a,0}
```

---

## ✅ When uppercase is found

If lowercase already exists:

```txt
a -> A
```

Then mark it as special:

```txt
{a,1}
```

---

## ❌ If lowercase appears again

Example:

```txt
aAa
```

Then it becomes invalid:

```txt
{a,-1}
```

---

## ❌ If uppercase appears first

Example:

```txt
Aa
```

Then it can never become special.

---

# 🧾 C++ Solution

```cpp
class Solution {
public:
    int numberOfSpecialChars(string word) {

        vector<pair<char,int>> v;

        for(int i=0;i<word.size();i++)
        {
            // Uppercase check
            if(word[i]>='A' && word[i]<='Z')
            {
                auto it=find_if(v.begin(),v.end(),[&](pair<char,int> p){
                    return p.first==tolower(word[i]);
                });

                if(it!=v.end())
                {
                    int idx=it-v.begin();

                    if(v[idx].second==0)
                    {
                        v[idx].second=1;
                    }
                }
                else
                {
                    v.push_back({tolower(word[i]),-1});
                }
            }

            // Lowercase check
            if(word[i]>='a' && word[i]<='z')
            {
                auto it=find_if(v.begin(),v.end(),[&](pair<char,int> p){
                    return p.first==word[i];
                });

                if(it!=v.end())
                {
                    int idx=it-v.begin();

                    if(v[idx].second==1)
                    {
                        v[idx].second=-1;
                    }
                }
                else
                {
                    v.push_back({word[i],0});
                }
            }
        }

        int count=0;

        for(int i=0;i<v.size();i++)
        {
            if(v[i].second==1)
            {
                count++;
            }
        }

        return count;
    }
};
```

---

# 🧪 Test Cases

## ✅ Test Case 1

```txt
Input:
"AbBCab"
```

```txt
Output:
0
```

---

## ✅ Test Case 2

```txt
Input:
"aaAbcBC"
```

```txt
Output:
3
```

---

## ✅ Test Case 3

```txt
Input:
"cCceDC"
```

```txt
Output:
0
```

---

## ✅ Test Case 4

```txt
Input:
"AbcbDBdD"
```

```txt
Output:
1
```

---

# 📊 Complexity Analysis

## Time Complexity

```txt
O(N²)
```

Because `find_if()` searches linearly.

---

## Space Complexity

```txt
O(N)
```

For storing character states.

---

# 🛠️ Concepts Practiced

✅ STL Algorithms  
✅ `find_if()`  
✅ Character Manipulation  
✅ State Tracking  
✅ Edge Case Handling  
✅ Debugging Skills  

---

# 🏆 Result

✔️ Accepted on LeetCode  
✔️ 896 / 896 Testcases Passed  

---

# 📌 What I Learned

During this problem, I learned:

🔥 How to manage multiple states efficiently  
🔥 How to debug tricky edge cases  
🔥 Better STL usage  
🔥 Importance of dry runs in debugging  

---

# 👨‍💻 Author

## Mohd Wasim

📌 C++ Developer  
📌 DSA Enthusiast  
📌 Problem Solver  

---

# ⭐ If you like this project

Give it a ⭐ on GitHub and connect with me on LinkedIn 🚀
