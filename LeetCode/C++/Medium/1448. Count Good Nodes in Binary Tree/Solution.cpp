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
    int dfs(TreeNode* node ,int m){
        if(node==nullptr){
            return 0;
        }

        int isgood=(node->val>=m)?1:0;
        int m2=std::max(m,node->val);

        return isgood + dfs(node->left,m2)+dfs(node->right,m2);
    }


public:
    int goodNodes(TreeNode* root) {

    if(root==nullptr){
        return 0;

    }
    return dfs(root,root->val);        
    }
};