class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        vector<int> res(nums.size());
        int p=0, q=1;

        for(int x:nums){
            if(x>0){
                res[p]=x;
                p=p+2;
            }
            else{
                res[q]=x;
                q=q+2;
            }
        }
        return res;
    }
};