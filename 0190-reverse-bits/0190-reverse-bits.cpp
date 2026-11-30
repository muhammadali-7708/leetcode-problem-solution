class Solution {
public:
    int reverseBits(int n) {
        string s = bitset<32>(n).to_string();
        reverse(s.begin(), s.end());
        
        long long sum = 0;
        for (int i = 0; i < 32; i++) {
            sum = sum * 2 + (s[i] - '0');
        }
        return sum;
    }
};