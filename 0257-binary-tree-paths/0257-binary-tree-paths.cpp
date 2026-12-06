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
    string temp="";
    vector<string> ans;
public:
    void traverse(TreeNode* root){
        if(temp!=""){
            temp+="->";
        }
        temp+=to_string(root->val);
        
        if(root->left==NULL && root->right==NULL){
            ans.push_back(temp);
            return;
        }
        if(root->left){
            traverse(root->left);
             string h=to_string(root->left->val);
            for(int i=0;i<h.size()+2;i++){
                temp.pop_back();
            }
           
        }
        if(root->right){
            traverse(root->right);
            string h=to_string(root->right->val);
            for(int i=0;i<h.size()+2;i++){
                temp.pop_back();
            }
        }
        
    }
    vector<string> binaryTreePaths(TreeNode* root) {
        traverse(root);
        return ans;
        
    }
};