class Solution {
public:
    int reverseDegree(string s) {
        int revDegree = 0;

        for(int i = 0; i < s.size(); i++)
        {
            int val = 26 - (s[i] - 'a');
            revDegree += (i + 1) * val;
        }
        return revDegree;
    }
};