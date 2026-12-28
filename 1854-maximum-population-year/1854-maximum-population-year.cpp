class Solution {
public:
    int maximumPopulation(vector<vector<int>>& logs) {
        vector<int> diff(101,0);
        for(auto& l:logs){
            diff[l[0]-1950]++;
            diff[l[1]-1950]--;
        }

        int best=0; 
        int year=0;
        int alive=0;
        for(int i=0;i<101;i++){
            alive+=diff[i];

            if(alive>best){
                best=alive;
                year=1950+i;
            }
        }
        return year;
    }
};