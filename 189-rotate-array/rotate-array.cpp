class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n=nums.size();
        vector<int>ans;
        k=k%n;
        int m=n-k;
        for(int i=m ; i<n ; i++){
            ans.push_back(nums[i]);
        }
        for(int i=0 ; i<m ; i++){
            ans.push_back(nums[i]);
        }
        nums=ans;
    }
};