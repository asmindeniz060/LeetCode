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
    int minDif= INT_MAX;
    TreeNode* prev=nullptr;
    int minDiffInBST(TreeNode* root){
        getMinimumDifference2(root);
        return minDif;
    }
    void getMinimumDifference2(TreeNode* root) {
        if(!root)return ;
        getMinimumDifference2(root->left);
        if(root!=nullptr&&prev!=nullptr&&abs(prev->val-root->val)<minDif){
            minDif=abs(prev->val-root->val);
        }
       prev=root;

        getMinimumDifference2(root->right);
    }
 
};