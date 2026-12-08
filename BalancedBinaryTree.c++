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
    int isCheck(TreeNode* root){
        if(root == NULL){
            return 0;
        }

        int leftHieght = isCheck(root->left);
        int rightHieght = isCheck(root->right);

        if(leftHieght == -1 || rightHieght == -1){
            return -1;
        }

        if(abs(leftHieght - rightHieght)>1){
            return -1;
        }

        return 1 + max(leftHieght, rightHieght);
    }
    bool isBalanced(TreeNode* root) {
        return isCheck(root) != -1;
    }
};
