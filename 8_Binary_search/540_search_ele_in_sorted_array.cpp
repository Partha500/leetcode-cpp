//Approach 1
class Solution {
public:
    int singleNonDuplicate(vector<int>& a){
        int n = a.size();
        int l=0, h=n-1;
        int mid;

        while(l<=h){
             mid= l+ (h-l)/2 ;
            if(mid>0 && a[mid]==a[mid-1] ){
                int ln = l+mid-1 ;
                int re = h-mid ;
                if(ln%2 !=0){
                    h=mid-2;
                }
                if(re %2 !=0){
                    l=mid+1;
                }
            }
            else if(mid<n-1 && a[mid] == a[mid+1]){
                int ln = mid ;
                int re = h-mid-1 ;
                if(ln%2 !=0){
                    h=mid-1;
                }
                if(re %2 !=0){
                    l=mid+2;
                }
            }
            else break ;
        }
        return a[mid];
    }
};

//Approach 2 

class Solution {
public:
    int singleNonDuplicate(vector<int>& a){
      int l = 0, h = a.size() - 1;
while (l < h) {
    int mid = l + (h - l) / 2;
    if (mid % 2 == 1) mid--;          // make mid even
    if (a[mid] == a[mid+1]) l = mid + 2;
    else h = mid;
}
return a[l];
    }
};