/* Structure of binary tree node
class Node {
public:
    int data;
    Node *left;
    Node *right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};*/

class Solution {
  public:
    int findMaxi(Node *root, int &maxi){
        if(root == NULL){
            return 0;
        }
        
        int l = max(0, findMaxi(root->left, maxi));
        int r = max(0, findMaxi(root->right, maxi));
        
        maxi = max(maxi, l + root->data + r);
        
        return root->data + max(l, r);
    }
    
    int findMaxSum(Node *root) {
        // code here
        int maxi = INT_MIN;
        findMaxi(root, maxi);
        return maxi;
    }
};
