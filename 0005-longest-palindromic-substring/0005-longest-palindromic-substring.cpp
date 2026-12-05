class Solution {
public:
    string longestPalindrome(string s) {
        int n = s.length();
        string ans = "" ;
        for(int i = 0 ;i<n;i++){
            int left = i ;
            int right= i+1;
            while(left>=0 && right <n && s[left]==s[right]){
                left--;
                right++;
            }
            int len = right - left - 1 ;
            if(len > ans.length()){
                ans = s.substr(left+1,len) ;
            }
            left = i ; 
            right = i ;
            while(left>=0&& right<n && s[left]==s[right]){
                left -- ;
                right++ ;
            }
            len = right - left -1 ;
            if(len>ans.length()){
                ans = s.substr(left+1, len) ;
            }
        }
        return ans ;
    }
};