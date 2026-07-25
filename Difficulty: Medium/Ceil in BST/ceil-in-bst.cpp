/*
Definition for Node
class Node {
  public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};
*/
// vector 
// class Solution {
//   public:
//   vector<int>inorder;
  
//     void dfs(Node* root){
//         if(root == NULL){
//             return ;
//         }
//         dfs(root->left);
//         inorder.push_back(root->data);
//         dfs(root->right);
        
//     }
//     int solve(int x){
//         for(int i = 0;i<inorder.size();i++){
//             if(inorder[i]>x )
//             return inorder[i];
//         }
        
//         return -1;
//     }
//     int findCeil(Node* root, int x) {
//         inorder.clear();
//         dfs(root);
//         return solve(x);
        
        
//     }
// };


class Solution {
public:

    void dfs(Node* root, vector<int>& inorder) {
        if(root == NULL)
            return;

        dfs(root->left, inorder);
        inorder.push_back(root->data);
        dfs(root->right, inorder);
    }

    int findCeil(Node* root, int x) {

        vector<int> inorder;

        dfs(root, inorder);

        for(int i = 0; i < inorder.size(); i++) {
            if(inorder[i] >= x)
                return inorder[i];
        }

        return -1;
    }
};