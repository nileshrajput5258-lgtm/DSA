class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        vector<int> arr;
        vector<int> brr;
        vector<int> ans;
        for(int i = 0; i<nums.size(); i++){
          if(nums[i] < 0){
            arr.push_back(nums[i]);
          }
          else{
            brr.push_back(nums[i]);
          }
        }
        int i = 0; int j = 0;
        ans.push_back(brr[j]);
        j++;
        while(i<arr.size() && j<brr.size()){
            if(ans[ans.size()-1] < 0){
                ans.push_back(brr[j]);
                j++;
            }
            else{
                ans.push_back(arr[i]);
                i++;
            }
        }
        if(i<arr.size()){
            ans.push_back(arr[i]);
            i++;
        }
        if(j<brr.size()){
            ans.push_back(brr[j]);
            j++;
        }
        return ans;
    }
};