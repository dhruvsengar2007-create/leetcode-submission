/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */

void solve(struct TreeNode* root, int* sum, int* cnt, int* ans) {
    int lc = 0, ls = 0, rc = 0, rs = 0;

    if (root != NULL) {
        solve(root->left, &ls, &lc, ans);
        solve(root->right, &rs, &rc, ans);

        *sum = root->val + ls + rs;
        *cnt = 1 + lc + rc;

        int avg = *sum / *cnt;

        if (avg == root->val) {
            (*ans)++;
        }
    }
}

int averageOfSubtree(struct TreeNode* root) {
    int sum = 0, cnt = 0, ans = 0;

    solve(root, &sum, &cnt, &ans);

    return ans;
}
