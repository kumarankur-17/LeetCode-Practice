#include <climits>
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        if (n <= 1) return 0;
        long long netsum = 0;
        for (int i=0; i<n; i++){
            netsum += nums[i];
        }
        long long left = 0, right = 0;
        long long leftavg = 0, rightavg = 0;
        long long mindiff = LLONG_MAX, diff = 0;
        int ans = 0;


        for (int i=0; i<n-1; i++){
            left += nums[i];
            right = netsum - left;
            leftavg = left/(i+1);
            rightavg = right/(n-i-1);
            diff = abs(leftavg-rightavg);
            if (diff < mindiff){
                ans = i;
                mindiff = diff;
            }
        }

        long long lastdiff = netsum/n;

        if (lastdiff < mindiff) ans = n-1;
        return ans;
    }
};