// using XOR 
class Solution {
public:
    int missingNumber(vector<int>& nums) {
    int n= nums.size();
    int result=n ;
    for(int i=0; i<n; i++){
       result = result ^ i ^ nums[i];
    }
   return result ;
    }
}; 

// Using Addition
class Solution {
public:
    int missingNumber(vector<int>& nums) {
   
    int result=nums.size() ;
    for(int i=0; i<nums.size(); i++){
       result = result + i - nums[i];
    }
   return result ;
    }
};