class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n= nums.size();
        vector<int> ans;
        int can1, can2;
        int cnt1=0, cnt2=0;

        for(int num : nums ){
            if(num == can1){
                cnt1++ ;
            }else if(num == can2){
                cnt2 ++ ;
            }else if(cnt1 ==0){
                can1 = num;
                cnt1 ++ ;
            }else if(cnt2 ==0){
                can2 = num;
                cnt2++ ;
            }else {
                cnt1 -- ;
                cnt2 -- ;
            }
        }
        cnt1 =0, cnt2=0 ;
        for(int num : nums){
            if(can1 == num){
                cnt1++ ;
            }
            if(can2 == num){
                cnt2 ++ ;
            }
        }
        if(cnt1 > n/3){
            ans.push_back(can1);
        }
        if(cnt2 > n/3){
            ans.push_back(can2);
        }
        return ans ;
    }
};

// Check whether num matches an existing candidate BEFORE checking for a zero count.
// Even if a candidate's count becomes 0, its value is still stored. If the incoming
// number matches that candidate, we should restore its vote instead of overwriting it.
// Otherwise, we might assign the same number to both candidate slots.
// If neither candidate matches, use an empty slot (count == 0). If both slots are
// occupied, cancel one vote from each candidate.