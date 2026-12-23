class Solution {
public:
    bool checkSubarraySum(vector<int>& nums, int k) {
        unordered_map<int, int> first;

        first[0] = 0;

        long long sum = 0;
        int n = nums.size();

        for(int r = 1; r <= n; r++) {

            sum += nums[r - 1];

            int rem = sum % k;

            if(!first.count(rem)) {

                first[rem] = r;
            }
            else if(r - first[rem] >= 2) {

                return true;
            }
        }

        return false;
    }
};