/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int>> ans;
        queue<TreeNode*> q;
        stack<int> st;

        if (root == nullptr)
            return ans;

        q.push(root);
        bool leftToright = true;
        while (!q.empty()) {
            int n = q.size(); // no of nodes in that level
            vector<int> level;

            for (int i = 0; i < n; i++) {
                TreeNode* curr = q.front();
                q.pop();

                if (leftToright) {
                    level.push_back(curr->val);
                } else {
                    st.push(curr->val);
                }

                if (curr->left)
                    q.push(curr->left);

                if (curr->right)
                    q.push(curr->right);
            }

            if (!leftToright) {
                while (!st.empty()) {
                    level.push_back(st.top());
                    st.pop();
                }
            }

            ans.push_back(level);
            leftToright = !leftToright;
        }

        return ans;
    }
};