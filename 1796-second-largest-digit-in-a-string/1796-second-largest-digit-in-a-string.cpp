class Solution {
public:
    int secondHighest(string s) {
        int prev = -1;
        int curr = -1;

        for(char c : s){
            if (c >= '0' && c <= '9'){
                int d = c - '0';
                if (d > curr) {
                    prev = curr;
                    curr = d;
                }else if (d < curr && d > prev){
                    prev = d;
                }
            }
        }

        return prev;
    }
};