class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long mx = 0, mx1 = 0;

        for (int x : nums){
            long long temp = abs(x);
            if (temp > mx){
                mx1 = mx;
                mx = temp;
            }
            else if (temp > mx1)
                mx1 = temp;
        }

        return mx*mx1*100000LL;
    }
};