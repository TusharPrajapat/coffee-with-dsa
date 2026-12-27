/* Structure of binary tree node
class Node {
  public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};*/

class Solution {
  public:
    int check(Node* root){
        if(root == NULL){
            return 0;
        }
        
        int lh = check(root->left);
        if(lh == -1){
            return -1;
        }
        
        int rh = check(root->right);
        if(rh == -1){
            return -1;
        }
        
        if(abs(lh-rh) > 1){
            return -1;
        }
        
        return max(lh, rh) + 1;
    }
    
    bool isBalanced(Node* root) {
        // code here
        return check(root) != -1;    
    }
};
