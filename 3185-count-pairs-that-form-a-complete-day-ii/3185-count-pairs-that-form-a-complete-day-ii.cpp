class Solution {
public:
    long long countCompleteDayPairs(vector<int>& hours) {
        unordered_map<int, int> freq;
        long long ans=0;

        for(int x:hours){
            int r = x%24;
            int need = (24-r)%24;

            ans += freq[need];
            freq[r]++;
        }

        return ans;
    }
};