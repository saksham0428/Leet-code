class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n=nums.size();
        for(int &i:nums){
            i=abs(i);
        }
        sort(nums.begin(),nums.end());
        return 1LL* nums[n-1]*nums[n-2] *100000;
    }
};