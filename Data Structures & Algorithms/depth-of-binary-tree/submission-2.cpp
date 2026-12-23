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
    int maxDepth(TreeNode* root) {

        if(root == nullptr)
        {
            return 0;
        }
        int ans = helper(root, 0);

        return ans;

        
    }

    int helper(TreeNode* root, int length)
    {
        if(root == nullptr)
        {
            return length;
        }
        length++;
        return max(helper(root->left, length), helper(root->right, length));

    }


    
};
