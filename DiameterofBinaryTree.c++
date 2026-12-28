/* Structure of binary tree Node 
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
    int maxDiameter(Node* root, int &maxi){
        if(root == NULL){
            return 0;
        }
        
        int lh = maxDiameter(root->left, maxi);
        int rh = maxDiameter(root->right, maxi);
        
        maxi = max(maxi, lh + rh);
        
        return 1 + max(lh,rh);
    }
    
    int diameter(Node* root) {
        // code here
        int maxi = 0;
        maxDiameter(root, maxi);
        return maxi;
    }
};
