
class Solution {
public:
    vector<string> ans;

    void solve(TreeNode* root, string path) {

        if(root == NULL)
            return;

        // Add current node to path
        if(path == "")
            path = to_string(root->val);
        else
            path += "->" + to_string(root->val);

        // If leaf node, store the path
        if(root->left == NULL && root->right == NULL) {
            ans.push_back(path);
            return;
        }

        solve(root->left, path);
        solve(root->right, path);
    }

    vector<string> binaryTreePaths(TreeNode* root) {
        solve(root, "");
        return ans;
    }
};
