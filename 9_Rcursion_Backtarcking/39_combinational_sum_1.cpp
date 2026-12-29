#include <vector>
#include <algorithm>

using namespace std;

class Solution {
    vector<vector<int>> res;
    int path[40]; // Fixed-size stack buffer avoids repeated heap push/pop overhead (target <= 40, min candidate >= 2).
    int n;

    // Explores all valid combinations starting at index `idx` that sum to `rem`.
    void dfs(const int* c, int idx, int rem, int len) {
        // Base case: exact match found, copy the active slice [0, len) directly into `res`.
        if (rem == 0) {
            res.emplace_back(path, path + len);
            return;
        }

        // Start from `idx` (not 0) to prevent duplicate permutations of the same combination.
        for (int i = idx; i < n; ++i) {
            int val = c[i];
            // Pruning: since `candidates` is sorted ascending, all remaining elements are also > `rem`.
            if (val > rem) break;

            // Choose `val` by writing directly at `path[len]` (no pop_back needed when returning).
            path[len] = val;

            // Pass `i` (not `i + 1`) because the same candidate can be reused unlimited times.
            dfs(c, i, rem - val, len + 1);
        }
    }

public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        // Sort ascending to enable early pruning inside DFS.
        sort(candidates.begin(), candidates.end());
        n = candidates.size();
        res.clear();

        dfs(candidates.data(), 0, target, 0);
        return res;
    }
};
