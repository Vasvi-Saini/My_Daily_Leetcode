class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        set<int> st;
        for(auto num: nums){
            if(st.contains(num)){
                return true;
            }
            else st.insert(num);
        }
        return false;
    }
};