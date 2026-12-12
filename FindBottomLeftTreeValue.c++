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
    bool isLeaf(TreeNode* root){
        return root->left == NULL && root->right == NULL;
    }
    void check(TreeNode* root, int depth, int &maxDepth, int &ans){
        if(root == NULL){
            return;
        }

        if(depth > maxDepth){
            maxDepth = depth;
            ans = root->val;
        }

        check(root->left, depth+1, maxDepth, ans);
        check(root->right,  depth+1, maxDepth, ans);
    }

    int findBottomLeftValue(TreeNode* root) {
        int ans;
        int maxDepth = -1;
        check(root, 0, maxDepth, ans);
        return ans;
    }
};
