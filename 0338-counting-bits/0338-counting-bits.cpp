class Solution {
public:
    int bits1Count(int n) {
	    int cnt = 0;
	    while (n != 0) {
		    if (n % 2 == 1)
			    cnt++;
		    n = n / 2;
	    }
	    return cnt;
    }
    vector<int> countBits(int n) {
	    vector<int> nums;
	    nums.resize(n + 1);
	    for (int i = 0; i <= n; i++) {
		    nums[i] = bits1Count(i);
	    }
	    return nums;
    }
};