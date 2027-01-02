class Solution {
public:
    int secondHighest(string s) {
        int largest = -1, second = -1;
        for (char c: s){
            int curr = c-'0';
            if (curr <= 9 && curr >= 0){
                if (curr > largest){
                    second = largest;
                    largest = curr;
                }
                else if (curr < largest && curr > second){
                    second = curr;
                }
            }
        }
        return second;
    }
};