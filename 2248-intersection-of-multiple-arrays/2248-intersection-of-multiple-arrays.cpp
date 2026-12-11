class Solution {
public:
    vector<int> intersection(vector<vector<int>>& nums) {
        vector<int>ans ; 
        if(nums.empty()) return ans ; 
        for(int i = 0 ;i<nums[0].size();i++){
            int element = nums[0][i];
            bool found = true ;
            for(int j =1;j<nums.size();j++){
                bool present = false ;
                for(int k = 0 ;k<nums[j].size();k++){
                    if(nums[j][k]==element){
                        present = true ;
                        break ;
                    }
                }
                if(!present){
                    found = false ;
                    break ;
                }
            }
             if(found){
                    ans.push_back(element) ;
                }
        }
        sort(ans.begin(),ans.end());
        return ans ;
    }
};