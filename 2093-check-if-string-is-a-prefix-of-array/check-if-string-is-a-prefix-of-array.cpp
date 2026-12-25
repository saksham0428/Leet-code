class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string gg="";
        for(int i=0;i<words.size();i++){
            gg+=words[i];
            if(gg==s){
                return true;
            }
        }
        return false;
    }
};