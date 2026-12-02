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
    void a(TreeNode* node,vector<int>& leaves) {
        if(!node){
            return;
        }
        if(!node->left && !node->right) {
            leaves.push_back(node->val);
            return;
        }
        a(node->left,leaves);
        a(node->right,leaves);
    }

public:
    bool leafSimilar(TreeNode* root1, TreeNode* root2) {
        vector<int>leaves1;
        vector<int>leaves2;

        a(root1, leaves1);
        a(root2, leaves2);

        return leaves1 == leaves2;
    }
};