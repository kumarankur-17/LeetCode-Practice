class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> freq;
        for (int i=0; i<s.size(); i++){
            if (!freq[s[i]]) freq[s[i]] = 0;
            freq[s[i]]++;
        }
        vector<int> freqcount;
        for (auto &p: freq){
            freqcount.push_back(p.second);
        }
        sort(freqcount.begin(), freqcount.end());
        if (freqcount.size() < k) return 0;
        int ans = 0;
        for (int i=0; i < freqcount.size()-k; i++){
            ans += freqcount[i];
        }
        return ans;
        
    }
};