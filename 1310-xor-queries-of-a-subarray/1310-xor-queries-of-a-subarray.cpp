class Solution {
public:
    vector<int> xorQueries(vector<int>& arr, vector<vector<int>>& queries) {
        vector<int> px(arr.size()+1,0);
        vector<int> res;
        for (int i = 0; i < arr.size(); i++) px[i+1] = px[i] ^ arr[i];

        for (auto& q : queries) res.push_back(px[q[1] + 1] ^ px[q[0]]);
        return res;
    }
};