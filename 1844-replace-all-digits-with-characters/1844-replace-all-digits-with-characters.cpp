class Solution {
public:
    string replaceDigits(string s) {
        string out = "";
        for (int i=0; i<s.size(); i++){
            if (i%2 == 0) out += s[i];
            else {
                out += (char)(s[i-1] + (s[i]-'0'));
            }
        }
        return out;
    }
};