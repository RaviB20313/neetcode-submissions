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
    vector<int> helper(TreeNode* root){
        if(root==NULL) return {0,0};
        vector<int> left = helper(root->left);
        vector<int> right = helper(root->right);

        int h =1+ max(left[0],right[0]);
        int d = max(max(left[1],right[1]), left[0]+right[0]); 
        return {h,d};
    } 
    int diameterOfBinaryTree(TreeNode* root) {
        vector<int> ans = helper(root);
        return ans[1];
    }
};
