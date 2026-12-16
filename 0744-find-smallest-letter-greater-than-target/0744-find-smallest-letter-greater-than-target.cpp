class Solution {
public:
    char ans = '{';
    bool flag = true;
    char nextGreatestLetter(vector<char>& letters, char target) {
        for(int i = 0; i<letters.size(); i++){
            if(letters[i] > target && letters[i] < ans){
               ans = letters[i];
               flag = false;
               break;
            }
        }
        if(flag == true){
            return letters[0];
        }
        else{
            return ans;
        }

        
    }
};