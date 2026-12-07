class Solution {
public:
    char repeatedCharacter(string s) {
        set<int>st; 
        for(int i = 0 ;i<s.length();i++){
            if(st.count(s[i])){
                return s[i];
            }
            else{
                st.insert(s[i]);
            }
        }
        return '\0' ;
    }
};