class Solution {
public:
    string shiftingLetters(string s, vector<vector<int>>& shifts) {
        int n=s.size();
        vector<int> diff(n+1,0);

        for(auto& q: shifts){
            int l=q[0];
            int r=q[1];

            int s=(q[2]==1)? 1:-1;

            diff[l]+=s;
            diff[r+1]-=s;

        }

        int slide=0;
        for(int i=0;i<n;i++){
            slide+=diff[i];

            int pos = (s[i]-'a'+slide)%26;
            if(pos<0) pos+=26;

            s[i]='a'+pos;
        }
        return s;

    }
};