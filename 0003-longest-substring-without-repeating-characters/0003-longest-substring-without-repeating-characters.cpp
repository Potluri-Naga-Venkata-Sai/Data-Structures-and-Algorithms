class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.length();
        int i = 0;
        int min_len = 0;
        unordered_set<char> st;
        for(int j = 0; j < n; j++){
            while(!st.empty() && st.count(s[j])){
                st.erase(s[i]);
                i++;
            }
            st.insert(s[j]);
            min_len = max(min_len, j - i + 1);
        }
        return min_len;
    }
};