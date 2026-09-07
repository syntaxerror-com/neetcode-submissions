class Solution {
public:
    void calculate(int i, int j, int &count, string s) {

        while(i >= 0 && j < s.size() && s[i] == s[j]) {
            count++;
            i--;
            j++;
        }
    }

    int countSubstrings(string s) {
        int count = 0;

        for(int i = 0; i < s.size(); i++) {

            calculate(i, i, count, s);  
            calculate(i, i + 1, count, s);
        }

        return count;
    }
};