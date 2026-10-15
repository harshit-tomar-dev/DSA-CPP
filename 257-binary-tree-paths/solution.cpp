// 2 ms | 17.9 MB
class Solution {
public:
    vector<string> answer;

    void dfs(TreeNode* root, string path) {
        if (root == nullptr) {
            return;
        }

        if (path.empty()) {
            path = to_string(root->val);
        } else {
            path += "->" + to_string(root->val);
        }

        if (root->left == nullptr && root->right == nullptr) {
            answer.push_back(path);
            return;
        }

        dfs(root->left, path);
        dfs(root->right, path);
    }

    vector<string> binaryTreePaths(TreeNode* root) {
        dfs(root, "");
        return answer;
    }
};