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
bool isValid=true;
TreeNode* prev=nullptr;
    bool isValidBST(TreeNode* root) {
        getBool(root);
        return isValid;
    }
    void getBool(TreeNode* root){
        if(!root)return;

        getBool(root->left);

        if(prev!=nullptr&&prev->val>=root->val){
            isValid=false;
        }

        prev=root;

         getBool(root->right);
    }
};