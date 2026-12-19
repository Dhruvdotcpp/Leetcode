class Solution {
public:
    int numPairsDivisibleBy60(vector<int>& time) {
        int freq[60] = {};
        int ans = 0;

        for(int x: time){
            int need = (60-(x%60))%60;
            ans+= freq[need];

            freq[x%60]++;
        }
        return ans;
    }
};