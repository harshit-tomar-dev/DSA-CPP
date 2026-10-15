// 6 ms | 20.6 MB
class Solution {
public:
    int count = 0;

    void dfs(TreeNode* root, long long targetSum, long long currentSum,
             unordered_map<long long, int>& prefixSum) {
        if (root == nullptr) {
            return;
        }

        currentSum += root->val;

        if (prefixSum.count(currentSum - targetSum)) {
            count += prefixSum[currentSum - targetSum];
        }

        prefixSum[currentSum]++;

        dfs(root->left, targetSum, currentSum, prefixSum);
        dfs(root->right, targetSum, currentSum, prefixSum);

        prefixSum[currentSum]--;
    }

    int pathSum(TreeNode* root, int targetSum) {
        unordered_map<long long, int> prefixSum;
        prefixSum[0] = 1;

        dfs(root, targetSum, 0, prefixSum);

        return count;
    }
};