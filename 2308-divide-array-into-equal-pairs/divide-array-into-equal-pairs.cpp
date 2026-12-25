class Solution {
public:
    bool divideArray(vector<int>& nums) {
        int n=nums.size();
        sort(nums.begin() , nums.end());
        int i=0 , j=1;
        while(i<n-1 && j<n){
            if(nums[i]==nums[j]){
                i=i+2;
                j=j+2;
            }
            else{
                return false;
            }
        }
        return true;
    }
};