class Solution {
public:
    int longestSubsequence(vector<int>& nums) {
        int n = nums.size();
        int totalXor = 0;
        long long track = 0;
        for(auto it: nums){
            totalXor=totalXor^it;
            track += it;
        }

        if(totalXor != 0){
            return n;
        }
        else{
            return (track>0) ? n-1: 0;
        }
    }
};