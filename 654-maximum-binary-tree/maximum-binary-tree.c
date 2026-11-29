/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */

struct TreeNode *create(int *nums , int l , int r){
    if(l>r){
        return NULL;
    }
    int maxi=l;
    for(int i=l ; i<=r ; i++){
        if(nums[i]>nums[maxi]){
            maxi=i;
        }
    }
    struct TreeNode*root=NULL;
    root=malloc(sizeof(struct TreeNode));
    root->val=nums[maxi];
    root->left=create(nums,l,maxi-1);
    root->right=create(nums,maxi+1,r);
    return root;
}

struct TreeNode* constructMaximumBinaryTree(int* nums, int numsSize) {
    return create(nums,0,numsSize-1);
}