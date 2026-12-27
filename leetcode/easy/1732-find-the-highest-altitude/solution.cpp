class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        int start = 0 ; 
        int n = gain.size();
        for(int i = 1 ; i<gain.size();i++){
            gain[i] = gain[i]+gain[i-1];
        }
        sort(gain.begin(),gain.end());
        if(gain[n-1]<0){
            return 0;
        }

        return gain[n-1];
    }
};