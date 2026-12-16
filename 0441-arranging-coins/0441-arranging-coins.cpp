class Solution {
public:
    int arrangeCoins(int n) {
        int low = 1;
        int high = n;
        int ans ;
        while(low <= high){
            long long mid = low+(high-low)/2;
            long long sum = (mid*(mid+1))/2;
            if(sum == n){
                return mid;
            }
            else if(sum < n){
                ans = mid;
                low = mid+1;
                
            }
            else{
                high = mid-1;
            }
        }
        return ans;
    }
};