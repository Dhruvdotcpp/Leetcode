class Solution {
public:
    int minOperations(vector<int>& nums, int x) {
        int n=nums.size();

        long long total = accumulate(
            nums.begin(), nums.end(), 0LL
        );

        long long target = total-x;
        if(target < 0)
            return -1;

        if(target == 0)
            return n;

        unordered_map<long long, int> first;

        first[0] = 0;

        long long sum = 0;
        int longest = -1;

        for(int r = 1; r <= n; r++) {

            sum += nums[r - 1];

            long long required = sum - target;

            if(first.count(required)) {

                int length = r - first[required];

                longest = max(longest, length);
            }

            if(!first.count(sum)) {

                first[sum] = r;
            }
        }

        if(longest == -1)
            return -1;

        return n - longest;
    }
};