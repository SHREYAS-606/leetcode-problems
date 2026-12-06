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
    vector<int> temp;
    vector<vector<int>>  ans;
    int sum=0;
public:
    void traverse(TreeNode* root,int targetSum){
        if(!root) return;
        temp.push_back(root->val);
        sum+=root->val;
        if(!root->left && !root->right && sum==targetSum){
            ans.push_back(temp);
            return;
        }
     
        if(root->left){
            traverse(root->left,targetSum);
           sum-=root->left->val;
           temp.pop_back();
        }
        if(root->right){
           traverse(root->right,targetSum);
           sum-=root->right->val;
           temp.pop_back();

        }

    }
    
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        traverse(root,targetSum);
        return ans;
    }
};