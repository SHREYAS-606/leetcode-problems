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
    int sum=0;
public:
    int traverse(TreeNode* root,long long s,int t){
        if(!root){
            return 0;
        }

        s+=root->val;
        int count=0;
        if(s==t) count++;
        count+=traverse(root->left,s,t);
        count+=traverse(root->right,s,t);
        return count;
    }
    int pathSum(TreeNode* root, int targetSum) {
       if(!root) return 0;
       int count=0;
       count+=traverse(root,0,targetSum);

       count+=pathSum(root->left,targetSum);
       count+=pathSum(root->right,targetSum);
       return count;
    }
};