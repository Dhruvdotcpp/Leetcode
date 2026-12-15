class Solution {
public:
    int threeSumClosest(vector<int>& numbers, int target) {
        sort(numbers.begin(), numbers.end());
        int closest = numbers[0]+numbers[1]+numbers[2];

        int n=numbers.size()-1;
        for(int i=0; i<n-1; i++){
            int l=i+1, r=n;

            while(l<r){
                int sum= numbers[i]+numbers[l]+numbers[r];
                if (abs(sum - target) < abs(closest - target)) closest = sum;
                if(sum<target) l++;
                else if(sum>target) r--;
                else return target;
            }
        }
        return closest;
    }
};