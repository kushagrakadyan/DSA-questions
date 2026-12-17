class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        vector<int> left(n, 2), right(n, 2);

        left[0] = 1;
        right[n-1] = 1;

        vector<long long> d(n, 0);

        for (int i = 1; i < n; i++)
            d[i] = (long long)nums[i] - nums[i-1];

        for (int i = 2; i < n; i++) {
            if (d[i] == d[i-1])
                left[i] = left[i-1] + 1;
        }

        for (int i = n-3; i >= 0; i--) {
            if (d[i+1] == d[i+2])
                right[i] = right[i+1] + 1;
        }

        int ans = max(left[n-2], right[1]) + 1;

        for (int i = 1; i < n-1; i++) {
            int k = max(left[i-1], right[i+1]) + 1;

            long long diff = (long long)nums[i+1] - nums[i-1];

            if (diff % 2 == 0) {
                diff /= 2;

                int l = 1, r = 1;

                if (i > 1 && d[i-1] == diff)
                    l = left[i-1];

                if (i < n-2 && d[i+2] == diff)
                    r = right[i+1];

                k = max(k, l + r + 1);
            }

            ans = max(ans, k);
        }

        return ans;
    }
};