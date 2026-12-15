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
private:
    int solve(TreeNode*root){
        if(root == nullptr){
            return 0 ;
        }
        int left =0 ;
        int right = 0 ;
        if(root->val % 2 == 0){
            if(root->left != nullptr && root->left->left != nullptr ){
                left += root->left->left->val; 
            }
            if( root->right != nullptr && root->right->left != nullptr ){
                right += root->right->left->val; 
            }
            if( root->left != nullptr && root->left->right != nullptr ){
                left += root->left->right->val; 
            }
            if(root->right != nullptr && root->right->right != nullptr ){
                right += root->right->right->val;
            }
        }
        
        left +=  solve(root->left);
        right += solve(root->right);

        return left+right;
    }
public:
    int sumEvenGrandparent(TreeNode* root) {
        int ans = solve(root);
        return ans ;
    }
};