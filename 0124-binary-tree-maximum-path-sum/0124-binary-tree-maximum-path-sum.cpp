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
    private:
    int maxi = INT_MIN;
public:
    int maxPathSum(TreeNode* root) {
        pathsum(root);
        return maxi;
    }
    int pathsum(TreeNode* root){
        if(!root) return 0;
        int lefth = max(0,pathsum(root->left));
        int righth = max(0,pathsum(root->right));
        maxi = max(maxi,root->val+lefth+righth);
        return root->val+max(lefth,righth);
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna