class Solution {
public:
    vector<vector<int>> findDifference(vector<int>& nums1, vector<int>& nums2) {
        vector<vector<int>>ans ;
        vector<int>gp1;
        vector<int>gp2;
        for(int i=0;i<nums1.size();i++){
            bool flag = false ; 
            for(int j = 0 ;j<nums2.size();j++){
               if(nums1[i]==nums2[j]){
                flag = true ;
                break ;
               }
               }
               if(flag==false ){
                if(find(gp1.begin(),gp1.end(),nums1[i])==gp1.end()){
                    gp1.push_back(nums1[i]) ;
                }
            }
        }
        for(int i=0;i<nums2.size();i++){
            bool flag = false ;
            for(int j = 0 ;j<nums1.size();j++){
               if(nums2[i]==nums1[j]){
                flag = true ;
                break ; 
               }
            }
            if(flag==false ){
                if(find(gp2.begin(),gp2.end(),nums2[i])==gp2.end()){
                    gp2.push_back(nums2[i]);
                }
               }
        }
        ans.push_back(gp1);
        ans.push_back(gp2);
        return ans ; 
    }
};