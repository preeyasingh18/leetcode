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
    vector<int> findMode(TreeNode* root) {
        unordered_map<int, int> mp;
        queue<TreeNode*> q;
        q.push(root);
        int maxFreq = 0;

        while (!q.empty()) {
            TreeNode* node = q.front();
            q.pop();

            mp[node->val]++;
            maxFreq = max(maxFreq, mp[node->val]);

            if (node->left) q.push(node->left);
            if (node->right) q.push(node->right);
        }

        vector<int> ans;
        for (auto& it : mp) {
            if (it.second == maxFreq) {
                ans.push_back(it.first);
            }
        }
        return ans;
    }
};