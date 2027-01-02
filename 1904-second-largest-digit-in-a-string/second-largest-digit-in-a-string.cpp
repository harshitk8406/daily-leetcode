class Solution {
public:
    int secondHighest(string s) {
        int mx = INT_MIN;
        int mx2 = INT_MIN;

        for (char ch : s){
            if (ch>='0' && ch<='9'){
                int x = ch-'0';
                if (x > mx){
                    mx2 = mx;
                    mx = x;
                }
                else if (x > mx2 && x < mx){
                    mx2 = x;
                }
            }
        }

        if (mx2==INT_MIN)
            return -1;
        return mx2;
    }
};