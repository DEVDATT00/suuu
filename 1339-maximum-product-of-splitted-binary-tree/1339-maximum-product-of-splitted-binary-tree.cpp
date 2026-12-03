class Solution {
    void dfs(TreeNode* root, long long& sum) {
        if (root == nullptr)
            return;
        sum += root->val;
        dfs(root->left, sum);
        dfs(root->right, sum);
    }
    long long solve(TreeNode* root, long long total, long long& mx) {
        if (root == nullptr)
            return 0;
        long long left = solve(root->left, total, mx);
        long long right = solve(root->right, total, mx);
        long long subSum = root->val + left + right;
        mx = max(mx, subSum * (total - subSum));
        return subSum;
    }
public:
    int maxProduct(TreeNode* root) {
        long long mx = 0;
        long long sum = 0;
        dfs(root, sum);
        solve(root, sum, mx);
        return mx % 1000000007;
    }
};