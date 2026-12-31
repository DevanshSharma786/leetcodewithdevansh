
class Solution {
public:
    string mostCommonWord(string paragraph, vector<string>& banned) {
        stringstream ss(paragraph);
        unordered_map<string, int> mp;
        string word = "";
        int count = 0;
        // Convert to lowercase and remove punctuation
        for(char &c : paragraph) {
            if(isalpha(c)) {
                c = tolower(c);
            }
            else {
                c = ' ';
            }
        }
        // Store banned words in a set
        unordered_set<string> st(banned.begin(), banned.end());
        // Count non-banned words
        ss.clear();
        ss.str(paragraph);
        while(ss >> word) {
            if(st.find(word) == st.end()) {
                mp[word]++;
            }
        }
        // Find the most frequent word
        string ans = "";
        for(auto ele : mp) {
            if(ele.second > count) {
                count = ele.second;
                ans = ele.first;
            }
        }
        return ans;
    }
};
