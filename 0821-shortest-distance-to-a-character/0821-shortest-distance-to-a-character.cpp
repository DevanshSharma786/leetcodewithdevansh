class Solution {
public:
    vector<int> shortestToChar(string s, char c) {
        vector<int>ans(s.length(),INT_MAX) ; 
        int n = s.length() ;
        int prev  =-n ;
        for(int i = 0 ;i<n;i++){
            if(s[i]==c){
                prev = i ;
            }
            ans[i] = i - prev ;
        }
        // prev stores the last occurence of the 'c' ;
        int next = 2*n ;
        for(int j=n-1 ;j>=0;j--){
        if(s[j]==c){
            next = j ;
        }
        ans[j] = min(ans[j] , next - j) ;
        }
        // next stores the first occurence of the "c" ;
        return ans ;
    }
};