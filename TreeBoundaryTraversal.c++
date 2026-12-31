/* Node Structure
class Node {
  public:
    int data;
    Node* left, *right;
    Node(int val) {
        data = val;
        left = right = nullptr;
    }
}; */

class Solution {
  public:
    bool isLeafNode(Node* root){
        return root->left == NULL && root->right == NULL;
    }
    
    void addLeftNodes(Node* curr, vector<int> &res){
        while(curr){
            if(!isLeafNode(curr)){
                res.push_back(curr->data);
            }
            
            if(curr->left){
                curr = curr->left;
            }
            else{
                curr = curr->right;
            }
        }
    }
    
    void addLeafNodes(Node* root, vector<int> &res){
        if(isLeafNode(root)){
            res.push_back(root->data);
            return;
        }
        if(root->left){
            addLeafNodes(root->left, res);
        }
        if(root->right){
            addLeafNodes(root->right, res);
        }
    }
    
    void addRightNodes(Node* curr, vector<int> &res){
        vector<int> temp;
        while(curr){
            if(!isLeafNode(curr)){
                temp.push_back(curr->data);
            }
            
            if(curr->right){
                curr = curr->right;
            }
            else{
                curr = curr->left;
            }
        }
        
        for(int i = temp.size()-1; i >= 0; i--){
            res.push_back(temp[i]);
        }
    }
    
    vector<int> boundaryTraversal(Node *root) {
        // code here
        vector<int> res;
        if(!root){
            return res;
        }
        if(!isLeafNode(root)){
            res.push_back(root->data);
        }
        addLeftNodes(root->left, res);
        addLeafNodes(root, res);
        addRightNodes(root->right, res);
        return res;
    }
};
