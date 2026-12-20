#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
       vector<vector<int>> merge(vector<vector<int>>& intervals) {
       int n = intervals.size();
      
       // Sort intervals based on start time
       sort(intervals.begin(), intervals.end());

       // Result list to store merged intervals
       vector<vector<int>> result;
       result.push_back(intervals[0]);

       // Iterate through remaining intervals
       for (int i = 1; i < n; i++) {
           vector<int>& lastInterval = result.back();

           // Check for overlap and merge if necessary
           if (lastInterval[1] >= intervals[i][0]) {
               lastInterval[1] = max(lastInterval[1], intervals[i][1]);
           } else {
               result.push_back(intervals[i]);
           }
       }

       return result;
   }

};
// Driver Code
int main() {
    Solution obj;
    vector<vector<int>> intervals = {{1,3}, {2,6}, {8,10}, {15,18}};

    vector<vector<int>> result = obj.merge(intervals);

    cout << "Merged Intervals: ";
    for (auto &it : result) {
        cout << "[" << it[0] << ", " << it[1] << "] ";
    }
    return 0;
}