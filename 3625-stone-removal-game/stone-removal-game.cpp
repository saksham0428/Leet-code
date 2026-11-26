class Solution {
public:
    bool canAliceWin(int n) {
        int al=10;
        int c=0;
        while(n>=al){
            n-=al;
            al--;
            c++;
        }
        if(c%2==0){
            return false;
        }
        return true;
    }
};