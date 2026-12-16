class Solution {
public:
    int uperidx(vector<int>& nums , int &target){
    int low = 0;
    int high = nums.size()-1;
    int ans = -1;
    while(low <= high){
        long long mid = low+(high-low)/2;
        if(nums[mid] == target){
            ans = mid;
            low = mid+1; 
        }
        else if(nums[mid] > target){
            high = mid-1;
        }
        else{
            low = mid+1;
        }
        }
        return ans;
    }

    int loweridx(vector<int>& nums , int &target){
    int low = 0;
    int high = nums.size()-1;
    int ans = -1;
    while(low <= high){
        long long mid = low+(high-low)/2;
        if(nums[mid] == target){
            ans = mid;
            high = mid-1; 
        }
        else if(nums[mid] > target){
            high = mid-1;
        }
        else{
            low = mid+1;
        }
        }
        return ans;
    }
    vector<int> searchRange(vector<int>& nums, int target) {
        int a = uperidx(nums , target);
        int b = loweridx(nums , target);
        vector<int> ans = {b , a};
        return ans;

    }
};