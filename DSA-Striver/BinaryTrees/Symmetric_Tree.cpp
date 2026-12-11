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
    bool mirror(TreeNode* leftNode, TreeNode* rightNode){
        if(leftNode==nullptr && rightNode==nullptr){
            return true;
        }
        else if(leftNode==nullptr || rightNode==nullptr){
            return false;
        }
        else if(leftNode->val == rightNode->val){
            return mirror(leftNode->left, rightNode->right) && 
            mirror(leftNode->right, rightNode->left);

        }
        else{
            return false;
        }


    }

public:
    bool isSymmetric(TreeNode* root) {
        if(root==nullptr) return true;
        else{
            return mirror(root->left, root->right);
        }
        
    }
};
