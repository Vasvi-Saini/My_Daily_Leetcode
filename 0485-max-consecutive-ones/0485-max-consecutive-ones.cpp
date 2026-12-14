class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int maxi = 0, sum = 0;
        for(auto i : nums){
            if(i == 0) sum = 0;
            else{
                sum += i;
                maxi = max(sum, maxi);
            }    
        }
        return maxi;
    }
};