class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int k=0;
        map<int,int> mp;
        for(int i=0;i<m;i++){
            mp[nums1[i]]++;
        }
        for(int i=0;i<n;i++){
            mp[nums2[i]]++;
        }

        for(auto g:mp){
            int v=g.first;
            int f=g.second;
            while(f--){
                nums1[k]=v;
                k++;
            }
        }
        
    }
};