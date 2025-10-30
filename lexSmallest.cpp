class Solution {
public:
    string lexSmallest(string s) {
        int n = s.size();
        string ans = s;
        for(int i=1; i<=n; i++) {
            // reverse first i chars
            string first_i = s;
            reverse(first_i.begin(), first_i.begin()+i);
            ans = min(ans, first_i);

            // reverse last i chars
            string last_i = s;
            reverse(last_i.begin()+n-i, last_i.end());
            ans = min(ans, last_i);
        }
        return ans;

    }
};
