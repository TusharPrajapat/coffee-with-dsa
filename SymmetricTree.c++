/* Structure of binary tree node
class Node {
public:
    int data;
    Node *left, *right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};
*/

class Solution {
  public:
    bool check(Node* l, Node* r){
        if(l == NULL || r == NULL){
            return l == r;
        }
        
        if(l->data != r->data){
            return false;
        }
        
        return check(l->left, r->right) && check(l->right, r->left);
    }
    bool isSymmetric(Node* root) {
        // code here
        return check(root->left, root->right);
    }
};
