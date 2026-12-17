class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        int n = nums.size();
        vector<long long> pref(n + 1, 0);

        for(int i = 0; i < n; i++){
            pref[i + 1] = pref[i] + nums[i];
        }

        unordered_map<int, long long> mp;
        long long maxi = LLONG_MIN;

        for(int j = 1; j < n; j++){

            int x = nums[j - 1];

            if(mp.find(x) == mp.end()){
                mp[x] = pref[j - 1];
            }
            else{
                mp[x] = min(mp[x], pref[j - 1]);
            }

            int a = nums[j] - k;
            int b = nums[j] + k;

            if(mp.find(a) != mp.end()){
                maxi = max(maxi, pref[j + 1] - mp[a]);
            }

            if(mp.find(b) != mp.end()){
                maxi = max(maxi, pref[j + 1] - mp[b]);
            }
        }

        if(maxi == LLONG_MIN){
            return 0;
        }

        return maxi;
    }
};