class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int, int> freq;
        freq[0] = 1;
        int sum = 0, count = 0;
        for (int x : nums) {
            sum += x;
            auto it = freq.find(sum - k);
            if (it != freq.end()) {
                count += it->second;
            }
            freq[sum]++;
        }
        return count;
    }
};

// apprach 2 
class Solution {
public:
    int subarraySum(vector<int>& arr, int k) {
        int n = arr.size(); 
        int count =0;
        vector<int> prefixsum(n,0);
        prefixsum[0] = arr[0];
        unordered_map<int, int> m ; //prefixsum, freq
     
        for(int i=1; i<n; i++){
            prefixsum[i] = prefixsum[i-1] + arr[i];
        }

        for(int j=0; j<n; j++){
            if(prefixsum[j] == k) count++ ;
            
            int val = prefixsum[j] -k ;
            if(m.find(val) != m.end()){
                count = count + m[val];
            }

            if(m.find(prefixsum[j]) == m.end()){
                m[prefixsum[j]]=0;
            }
            m[prefixsum[j]]++ ;
        }
          return count;
    }
};