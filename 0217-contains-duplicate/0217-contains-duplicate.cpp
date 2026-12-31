class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_set<int> hashh;
        for(auto num : nums){
            if(hashh.count(num)){
                return true;
            }
            hashh.insert(num);
        }
        return false;
    }
};