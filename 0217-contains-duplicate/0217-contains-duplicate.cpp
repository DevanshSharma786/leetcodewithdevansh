class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int , int>mp ;
        for(auto ele : nums){
            mp[ele]++;
        }
        for(auto ele : mp){
            if(ele.second > 1){
                return true ;
            }
        }
        return false ; 
    }
};