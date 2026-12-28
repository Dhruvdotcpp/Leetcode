class Solution {
public:
    int minGroups(vector<vector<int>>& intervals) {
        vector<int> diff(1000002,0);
        for(auto& i:intervals){
            diff[i[0]]++;
            diff[i[1]+1]--;
        }

        int sum=0;
        int ans=0;
        for(int x:diff){
            sum+=x;
            ans=max(ans,sum);
        }
        return ans;
    }
};