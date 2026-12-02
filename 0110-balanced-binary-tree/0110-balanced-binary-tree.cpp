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
    bool isBalanced(TreeNode* root) {
        return maxheight(root) != -1?true:false;
    }
    int maxheight(TreeNode* root){
        if(!root)return 0;
        int lefth = maxheight(root->left);
        if(lefth == -1)return -1;
        int righth = maxheight(root->right);
        if(righth == -1)return -1;
        if(abs(lefth - righth) > 1)return -1;
        return 1+max(lefth,righth);
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna