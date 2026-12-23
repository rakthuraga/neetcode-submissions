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
    int ans;
    int kthSmallest(TreeNode* root, int k) {
        ans = -1;

        helper(root, k);

        return ans;

        
    }

    void helper(TreeNode* root, int& k)
    {
        if(root == nullptr)
        {
            return;
        }

        helper(root->left, k);
        if (ans != -1) return;
        k--;
        if(k == 0)
        {
           ans = root->val;
        }
        
        helper(root->right, k);
    }
};
