class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minp=INT_MAX;
        int maxp=0;

        for(int i:prices){
            if(i<minp){
                minp=i;
            }
            else{
                maxp=max(maxp,i-minp);
            }
        }
        return maxp;
    }
};