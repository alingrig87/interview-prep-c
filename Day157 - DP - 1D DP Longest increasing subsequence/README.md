# Day 157 - DP: 1D DP Longest Increasing Subsequence

## 📚 Teorie

### Longest Increasing Subsequence (LIS)

Găsește lungimea celei mai lungi subsecvențe strict crescătoare.

### Analogie din Viața Reală

Imaginează-ți că **organizezi cărți pe raft**:
- Cărțile trebuie să fie în ordine crescătoare
- Vrei cea mai lungă secvență posibilă
- Rezultatul: secvență optimă

### Problema

**LIS**: Găsește lungimea celei mai lungi subsecvențe strict crescătoare.

### Soluție DP O(n²)

```c
int length_of_LIS(int* nums, int n) {
    int* dp = (int*)malloc(n * sizeof(int));
    
    // Fiecare element este o subsecvență de lungime 1
    for (int i = 0; i < n; i++) {
        dp[i] = 1;
    }
    
    int max_length = 1;
    for (int i = 1; i < n; i++) {
        for (int j = 0; j < i; j++) {
            if (nums[j] < nums[i]) {
                dp[i] = (dp[i] > dp[j] + 1) ? dp[i] : dp[j] + 1;
            }
        }
        if (dp[i] > max_length) {
            max_length = dp[i];
        }
    }
    
    free(dp);
    return max_length;
}
```

### Soluție Optimizată O(n log n)

```c
int length_of_LIS_optimizat(int* nums, int n) {
    if (n == 0) {
        return 0;
    }
    
    int* tails = (int*)malloc(n * sizeof(int));
    int len = 0;
    
    for (int i = 0; i < n; i++) {
        // Binary search pentru poziția corectă
        int left = 0, right = len;
        while (left < right) {
            int mid = left + (right - left) / 2;
            if (tails[mid] < nums[i]) {
                left = mid + 1;
            } else {
                right = mid;
            }
        }
        
        tails[left] = nums[i];
        if (left == len) {
            len++;
        }
    }
    
    free(tails);
    return len;
}
```

### Pattern DP

- **dp[i]**: Lungimea LIS care se termină la index i
- **dp[i] = max(dp[j] + 1)** pentru toate j < i unde nums[j] < nums[i]
- **Base case**: dp[i] = 1 pentru toate i

### Complexitate

- **DP O(n²)**: O(n²) timp, O(n) spațiu
- **Optimizat**: O(n log n) timp, O(n) spațiu

### Exemple din Viața Reală

1. **LIS**: Găsește secvență crescătoare
2. **Optimization**: Optimizare secvențe
3. **Binary search**: Optimizare importantă

## 🎯 Concepte Cheie

1. **DP pattern**: dp[i] = max(dp[j] + 1) pentru j < i
2. **Binary search**: Optimizare la O(n log n)
3. **O(n²) sau O(n log n)**: Eficient
4. **Subsequence**: Nu trebuie să fie consecutive

## 📝 Exemple Practice

```c
// Găsește LIS-ul efectiv (nu doar lungimea)
int* find_LIS(int* nums, int n, int* returnSize) {
    int* dp = (int*)malloc(n * sizeof(int));
    int* parent = (int*)malloc(n * sizeof(int));
    
    for (int i = 0; i < n; i++) {
        dp[i] = 1;
        parent[i] = -1;
    }
    
    int max_length = 1, max_index = 0;
    for (int i = 1; i < n; i++) {
        for (int j = 0; j < i; j++) {
            if (nums[j] < nums[i] && dp[j] + 1 > dp[i]) {
                dp[i] = dp[j] + 1;
                parent[i] = j;
            }
        }
        if (dp[i] > max_length) {
            max_length = dp[i];
            max_index = i;
        }
    }
    
    // Reconstruiește LIS-ul
    int* result = (int*)malloc(max_length * sizeof(int));
    int index = max_index;
    for (int i = max_length - 1; i >= 0; i--) {
        result[i] = nums[index];
        index = parent[index];
    }
    
    *returnSize = max_length;
    free(dp);
    free(parent);
    return result;
}
```

## 🔗 Legături

- Concepte anterioare: DP - 1D DP Coin Change (Day 156)
- Concepte următoare: DP - 1D DP Probleme Practice (Day 158)

## 💻 Probleme LeetCode

- [Longest Increasing Subsequence](https://leetcode.com/problems/longest-increasing-subsequence/)
