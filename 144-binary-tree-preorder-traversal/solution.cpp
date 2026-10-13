// 0 ms | 11.3 MB
class Solution {
public:
    vector<int> preorderTraversal(TreeNode* root) {
        vector<int> answer;

        function<void(TreeNode*)> dfs = [&](TreeNode* node) {
            if (node == nullptr) {
                return;
            }

            answer.push_back(node->val);
            dfs(node->left);
            dfs(node->right);
        };

        dfs(root);

        return answer;
    }
};