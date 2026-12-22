class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> st;

        for(int n: nums){
            st.insert(n);
        }
        
        int longest = 0;

        for(int num: st){
            if(st.find(num-1) == st.end()){    // means it it the starting point and its smaller number does not exist

                int curr= num;
                int count = 1;

                while(st.find(curr+1) != st.end()){
                    curr++;
                    count++;
                }

                longest = max(longest, count);
            }
        }
        return longest;
    }
};