/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    bool findPath(TreeNode* root, TreeNode* target, vector<TreeNode*>& path) {
        if(root == NULL) return false;

        path.push_back(root);

        if(root == target) return true;

        if(findPath(root->left, target, path) ||
           findPath(root->right, target, path))
            return true;

        path.pop_back();
        return false;
    }
    
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        vector<TreeNode*> a, b;

        findPath(root, p, a);
        findPath(root, q, b);

        TreeNode* ans = NULL;

        for(int i = 0; i < min(a.size(), b.size()); i++) {
            if(a[i] == b[i])
                ans = a[i];
            else
                break;
        }

        return ans;
    }
};