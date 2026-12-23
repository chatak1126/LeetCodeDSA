class Solution {
public:
    bool check(vector<int>& nums) {
        int drp = 0;
        int n = nums.size();
        for(int i=0; i<n; i++){
            if(nums[i] > nums[(i+1)%n]){
                drp++;
            }
        }
        return (drp>1)? false: true;
    }
};