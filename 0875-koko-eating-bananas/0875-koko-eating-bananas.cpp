class Solution {
public:
    long long helper(vector<int>& piles , long long &guess){
        long long  h = 0;
        for(int i = 0; i<piles.size(); i++){
            h = h+piles[i]/guess;
            if(piles[i]%guess != 0){
                h++;
            }
        }
        return h;
    }
    int maxx(vector<int>&piles){
        int max = INT_MIN;
        for(int i = 0; i<piles.size(); i++){
            if(piles[i] >= max){
                max = piles[i];
            }
        }
        return max;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int low = 1;
        int high = maxx(piles);
        int res = -1;
        while(low <= high){
        long long  guess = low+(high-low)/2;
        long long  hr = helper(piles , guess);
        if(hr <= h){
            res = guess;
            high = guess-1;
  
        }
        else{
             low = guess+1;
        }
        }
        return res;
    }
};