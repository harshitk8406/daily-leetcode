class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> arr(n+1, 0);
        for (int i=0; i<n; i++){
            if (lights[i] > 0){
                arr[max(0, i-lights[i])]++;
                arr[min(n-1, i+lights[i]) + 1]--;
            }
        }

        int ans = 0, cov = 0;
        for (int i=0; i<n; i++){
            cov += arr[i];
            if (cov==0){
                ans++;
                cov++;
                arr[min(n-1, i+2) + 1]--;
            }
        }
        return ans;
    }
};