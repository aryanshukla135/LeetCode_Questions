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
    void solve(TreeNode*root,int depth, int & maxDepth){
         maxDepth = max(maxDepth,depth);
         if(root == nullptr){
            return ;
         }
         if(root->left == nullptr && root->right == nullptr){
             return ;
         }
         solve(root->left,depth+1,maxDepth);
         solve(root->right,depth+1,maxDepth);
    }

    void sumLeaf(TreeNode*root,int k , int & sum,int depth){
        if(root == nullptr){
            return ;
        }
        if(depth == k){
            sum += root->val ;
        }
        if(root->left == nullptr && root->right == nullptr){
            return ;
        }
        sumLeaf(root->left,k,sum,depth+1);
        sumLeaf(root->right,k,sum,depth+1);
    }

public:
    int deepestLeavesSum(TreeNode* root) { 
        int depth = 0;
        int maxDepth = 0;
        solve(root,depth,maxDepth);
        
        int sum =0 ;
        depth = 0 ;
        
        sumLeaf(root,maxDepth,sum,depth);
        return sum ;
        
    }
};