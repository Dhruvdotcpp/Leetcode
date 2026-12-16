class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> a(nums.begin(), nums.end());
        int longest=0;
        for(int x:a){
            if(a.count(x-1)) continue;
            int len=1;
            while(a.count(x+len)) len++;
            longest = max(len,longest);
        }
        return longest;
    }
};