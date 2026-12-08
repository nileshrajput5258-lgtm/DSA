class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int , int> hash;
        int n = nums.size()/2;
        for(int i = 0; i<nums.size(); i++){
            hash[nums[i]]++;
        } 
        for(const auto& [key , value] : hash){
            if(value > n){
                return key;
            }
        }
        return -1;
    }
};