class Solution {
public:
    vector<int> resultArray(vector<int>& nums) {
        int n=nums.size();
        vector<int>l1;
        vector<int>l2;
        l1.push_back(nums[0]);
        l2.push_back(nums[1]);
        for(int i=2 ; i<n ; i++){
            int n1=l1.size();
            int n2=l2.size();
            if(l1[n1-1]>l2[n2-1]){
                l1.push_back(nums[i]);
            }
            else{
                l2.push_back(nums[i]);
            }
        }
        l1.insert(l1.end(), l2.begin(), l2.end());
        return l1;
        
    }
};