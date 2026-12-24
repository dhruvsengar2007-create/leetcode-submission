class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        int n=nums1.size();
        int m=nums2.size();
        vector<int>ans;
        for(int i=0 ; i<n ; i++){
            for(int j=0 ; j<m ; j++){
                if(nums1[i]==nums2[j]){
                    ans.push_back(nums1[i]);
                }
            }
        }
        set<int>s;
        for(auto it:ans){
            s.insert(it);
        }
        vector<int>res;
        for(auto it:s){
            res.push_back(it);
        }
        return res;
    }
};