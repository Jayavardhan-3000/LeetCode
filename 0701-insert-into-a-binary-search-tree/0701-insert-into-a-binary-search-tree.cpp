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
    TreeNode* insertIntoBST(TreeNode* curr, int val) {
        if(!curr) return new TreeNode(val);
        TreeNode* root = curr;
        while(true){
            if(root->val >= val){
                if(!root->left){
                    root->left = new TreeNode(val);
                    break;
                }
                else root = root->left;
            }
            else{
                if(!root->right){
                    root->right = new TreeNode(val);
                    break;
                }
                else root = root->right;
            }
        }
        return curr;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna