class Solution {
public:
    int findMin(vector<int>& nums) {
        int low = 0;
        int high= nums.size()-1;
        if(nums[0] <= nums[nums.size()-1]){
            return nums[0];
        }
        int res = 0;
        while(low <= high){
            int mid = low+(high-low)/2;
            if(nums[mid] > nums[nums.size()-1]){
                low = mid+1;
            }
            else{
                res = mid;
                high = mid-1;
            }

            
        }
        return nums[res];
    }
};