
class Solution {
public:
    bool hasPathSum(TreeNode* root, int targetSum) {

        // Base case: empty tree
        if(root == NULL)
            return false;

        // Check only at a leaf node
        if(root->left == NULL && root->right == NULL)
            return targetSum == root->val;

        return hasPathSum(root->left, targetSum - root->val) ||
               hasPathSum(root->right, targetSum - root->val);
    }
};
