class Solution {
public:
    int countTriplets(vector<int>& arr) {
        int n = arr.size();
        vector<int> px(n+1,0);

        for(int i=0;i<n;i++){
            px[i+1] = px[i]^arr[i];
        }

        int ans=0;
        for(int i=0;i<n;i++){
            for(int k=i+1;k<n;k++){
                if(px[i]==px[k+1]) ans=ans+k-i;
            }
        }

        return ans;

    }
};