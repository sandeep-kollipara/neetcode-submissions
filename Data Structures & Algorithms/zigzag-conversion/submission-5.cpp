class Solution {
public:
    string convert(string s, int numRows) {
        // O(n) time and O(1) space
        // Zigzag repeats every (2*numRows-2) characters
        // Each row contributes characters at positions: i*stride+j and (i+1)*stride-j
        string out;
        int stride=max(2*numRows-2,1); // edge case
        // intra-stride traversal
        for (int j=0; j<numRows; j++) {
            // inter-stride traversal
            for (int i=0; i<=ceil(s.length()/stride); i++) {
                int idx1=i*stride+j, idx2=(i+1)*stride-j;
                // first item
                //cout << idx1 << " ";
                if (idx1<s.length()) out+=s[idx1];
                // next item
                //cout << idx2 << " ";
                if (idx1!=idx2 
                //and idx2>i*stride 
                and idx2<(i+1)*stride
                and idx2<s.length()) out+=s[idx2];
            }
        }
        return out;
    }
};