class Solution {
public:
    long long ans = 0;
    vector<unsigned long long> first;

    void dfs(TreeNode* root, int level, unsigned long long index) {
        if (root == nullptr) return;

        if (level == first.size()) {
            first.push_back(index);
        }

        long long width = index - first[level] + 1;
        ans = max(ans, width);
        index=index-first[level];

        dfs(root->left, level + 1, 2 * index + 1);
        dfs(root->right, level + 1, 2 * index + 2);
    }

    int widthOfBinaryTree(TreeNode* root) {
        dfs(root, 0, 0);
        return ans;
    }
};