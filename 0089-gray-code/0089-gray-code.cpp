class Solution {
public:
    vector<int> grayCode(int n) {
        int till = pow(2, n);
        // range 0 to till - 1
        vector<int> arr;
        for(int i = 0; i < till; i++){
            int ans = i ^ (i >> 1);
            arr.push_back(ans);
        }
        return arr;

    }
};