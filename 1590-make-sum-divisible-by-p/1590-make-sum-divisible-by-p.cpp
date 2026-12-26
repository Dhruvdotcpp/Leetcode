class Solution {
public:
    int minSubarray(vector<int>& nums, int p) {
        long long total = accumulate(
            nums.begin(), nums.end(), 0LL
        );
        int n=nums.size();
        int need = total%p;
        if(need==0) return 0;

        int best = n;

        unordered_map<int, int> last; 
        last[0] = -1;                   
        long long cur = 0;

        for (int i = 0; i < n; i++) {
            cur = (cur + nums[i]) % p;
            int want = (cur - need + p) % p;
            if (last.count(want))
                best = min(best, i - last[want]);
            last[cur] = i;
        }
        return best == n ? -1 : best;


        return -1;
    }
};