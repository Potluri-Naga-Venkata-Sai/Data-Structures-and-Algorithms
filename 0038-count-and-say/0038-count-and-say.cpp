class Solution {
public:
    string countAndSay(int n) {
        string s = "1";

        for(int i = 1; i < n; i++){
            string ans = "";
            int cnt = 1;
            for(int j = 1; j < s.length(); j++){
                if(s[j] == s[j - 1]){
                    cnt++;
                }else{
                    ans += to_string(cnt);
                    ans += s[j - 1];

                    cnt = 1;
                }
            }
            ans += to_string(cnt);
            ans += s[s.length() - 1];
            s = ans;
        }
        return s;
    }
};