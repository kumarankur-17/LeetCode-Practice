#include <algorithm>
class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        long long negtwo, postwo, negpos;
        negtwo = 1LL*nums[0]*nums[1];
        postwo = 1LL*nums[nums.size()-1]*nums[nums.size()-2];
        negpos = 1LL*nums[0]*nums[nums.size()-1];
        long long maxprod = max({abs(negtwo), abs(postwo), abs(negpos)});
        return maxprod*1LL*100000;
    }
};