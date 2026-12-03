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
            vector<int>ans;

public:
    vector<int> rightSideView(TreeNode* root) {
        view(root, 0);
        return ans;
    }
    void view(TreeNode* node, int level){
        if(!node)return;
        if(level == ans.size()) ans.push_back(node->val);
        //view(node->left,level+1); For left view
        //view(node->right,level+1);
        view(node->right,level+1);
        view(node->left,level+1);
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna