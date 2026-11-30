class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int i = 0;
        int j = nums.size()-1;
        while(i <= j){
            swap(nums[i] , nums[j]);
            i++;j--;
        }
        i = 0;
        if(nums.size() < k){
            k = k%nums.size();
        }
        j = k-1;
        while(i <= j){
            swap(nums[i] , nums[j]);
            i++;
            j--;
        }
        int low = k; int high = nums.size()-1;
        while(low <= high){
            swap(nums[low] , nums[high]);
            low++;
            high--;
        }
    }
};