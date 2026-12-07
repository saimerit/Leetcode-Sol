class Solution {
public:
    int minimumBuckets(string hamsters) {
        if (hamsters.find('.') == string::npos) return -1;
        if (hamsters.find('H') == string::npos) return 0;

        int n = hamsters.size();
        if (n >= 2 && (hamsters.substr(0, 2) == "HH" || hamsters.substr(n - 2) == "HH")) return -1;
        if (hamsters.find("HHH") != string::npos) return -1;

        int res = 0;
        for (int i = 1; i < n - 1; ++i) {
            if (hamsters[i] == '.' && hamsters[i - 1] == 'H' && hamsters[i + 1] == 'H') {
                res += 1;
                hamsters[i - 1] = '.';
                hamsters[i + 1] = '.';
            }
        }

        for (int i = 0; i < n; ++i) {
            if (hamsters[i] == 'H') res += 1;
        }
        return res;
    }
};