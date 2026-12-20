class Solution {
public:
    int countPairs(vector<int>& deliciousness) {
        unordered_map<int, int> freq;
        long long ans = 0;
        int MOD = 1000000007;

        for(int x:deliciousness){
            for(int i=0; i<=21; i++){
                int p = 1<<i;
                int req = p-x;

                if(freq.count(req)) ans+=freq[req];
            }
            freq[x]++;
        }
        return ans%MOD;

    }
};