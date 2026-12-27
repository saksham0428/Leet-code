class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> gg;
        int cnt[101]={};
        for(int i=0;i<bulbs.size();i++){
            cnt[bulbs[i]]++;
        }
        for(int i=0;i<101;i++){
            if(cnt[i]%2 !=0) gg.push_back(i);
        }
        return gg;

    }
};