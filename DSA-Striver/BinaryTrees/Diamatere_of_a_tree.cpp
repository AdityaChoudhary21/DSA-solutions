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
    int maxD = 0;

    int maxdepth(TreeNode* node){
        if(node==nullptr) return 0;

        int leftedge = maxdepth(node->left);
        int rightedge = maxdepth(node->right);

        maxD = max(maxD, leftedge + rightedge);

        return 1 + max(leftedge , rightedge);
    }
public:
    int diameterOfBinaryTree(TreeNode* root) {
        maxdepth(root);
        return maxD;
        
    }
};
