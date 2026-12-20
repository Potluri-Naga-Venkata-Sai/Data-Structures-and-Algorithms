class Solution {
public:
    string addBinary(string a, string b) {

        // int num1 = stoi(a);
        // int num2 = stoi(b);

        string ans = "";
        int size1 = a.size() - 1;
        int size2 = b.size() - 1;
        int carry = 0;

        while(size1 >= 0 || size2 >= 0 || carry){
            int sum = carry;

            if(size1 >= 0){
                sum += a[size1--] - '0';
            }
            if(size2 >= 0){
                sum += b[size2--] - '0';
            }
            ans += to_string(sum % 2);
            carry = sum / 2;
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};