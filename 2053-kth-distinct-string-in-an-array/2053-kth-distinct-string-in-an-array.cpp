class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> freq;
        for (auto &p: arr){
            if (!freq[p]) freq[p] = 0;
            freq[p]++;
        }
        int count = 0;
        for (auto &p: arr){
            if (freq[p] > 1) continue;
            count++;
            if (count == k) return p;
        }
        return "";
    }
};