class Solution {
public:
    string convert(string s, int numRows) {
        // O(n) time and O(n/nrow) space
        vector<string> str(numRows);
        int i=0;
        while (i<s.length()) {
            for (int j=0; j<numRows; j++) {
                if (i>=s.length()) break;
                str[j].push_back(s[i]);
                i++;
            }
            for (int j=numRows-2; j>0; j--) {
                if (i>=s.length()) break;
                str[j].push_back(s[i]);
                i++;
            }
        }
        string out;
        for (auto& s: str) out+=s;
        return out;
    }
};