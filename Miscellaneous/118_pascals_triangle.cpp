class Solution {
public:
    vector<vector<int>> generate(int n) {
       
       vector<vector<int>> a(n); // creating n rows like n=3 will be created a[0], a[1], a[2]

       for(int i=0; i<n; i++){
           a[i].assign(i+1, 1); //for every row i+1 boxes and then putting 1 in every one of them so dont need the if condition for it  for0th row a[0] one box needed so i+1 = 1 and then put 1 there 
              for(int j=1; j<i; j++){  // j= 1 and <i for skipping the first and last value as they are 1 already 
                a[i][j] = a[i-1][j-1] + a[i-1][j] ;
              }
         
       }
       return a;
    }
};