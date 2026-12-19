class Solution {
public:
    int maxOperations(vector<int>& nums, int k) {
        unordered_map<int, int> freq;
        int count=0;

        for(int x:nums){
            if(freq[k-x]>0){
                freq[k-x]--;
                count++;
            } 
            else freq[x]++;
        }

        return count;
    }
};