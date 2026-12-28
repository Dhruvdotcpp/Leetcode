class Solution {
public:
    bool isCovered(vector<vector<int>>& range, int left, int right) {
        int n=range.size();
        vector<int> diff(52,0);
        for(auto& q:range){
            diff[q[0]]++;
            diff[q[1]+1]--;
        }
        int inside=0;
        for(int i=1;i<=right;i++){
            inside += diff[i];                
            if (i >= left && inside == 0) return false;
        }
        return true;
    }
};