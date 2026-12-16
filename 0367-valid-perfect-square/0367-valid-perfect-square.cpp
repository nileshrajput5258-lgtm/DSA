class Solution {
public:
    bool isPerfectSquare(int num) {
        int low = 1;
        int high = num/2;
        if(num == 0 || num == 1){
            return true;
        }
        while(low <= high){
            long long mid = low + (high - low)/2;
            long long mul = mid * mid;
            if(mul == num){
                return true;
            }
            else if(mul < num){
                low = mid+1;
            }
            else{
                high = mid-1;
            }
        }
        return false;
    }
};