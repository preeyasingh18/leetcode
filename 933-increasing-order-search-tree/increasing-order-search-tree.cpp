/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    TreeNode* head;
    TreeNode* tail;

    void inorder(TreeNode* node) {
        if (node == NULL) return;

        inorder(node->left);

        TreeNode* nn = new TreeNode(node->val);
        if (head == NULL) {
            head = nn;
            tail = nn;
        } else {
            tail->right = nn;
            tail = nn;
        }

        inorder(node->right);
    }

    TreeNode* increasingBST(TreeNode* root) {
        head = NULL; tail = NULL;
        inorder(root);

        return head;
    }
};