class Solution {
public:
    int rangeSum(vector<int>& nums, int n, int left, int right) {
        int mod = 1e9 + 7   ;     
        vector<int>arr ; 
        int sum = 0 ;
        for(int i = 0 ;i<nums.size();i++){
            sum = 0 ;
         for(int j=i;j<nums.size();j++) {
            sum+=nums[j];
            arr.push_back(sum);
         }
        }
        sort(arr.begin(),arr.end()) ; 
        int total_sum = 0 ;
        for(int i = left-1;i<right;i++){
            total_sum =(total_sum + arr[i])%mod ;
        }
        return total_sum ; 
    }
};