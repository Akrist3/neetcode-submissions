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
    int dfs(TreeNode* root, int maxi){
        if(root == NULL) return 0;
        int cnt = 0;
        if(root-> val >= maxi)cnt = 1;
        maxi = max(maxi,root -> val);
        cnt += dfs(root->left,maxi);
        cnt += dfs(root->right,maxi);
        return cnt;
    }
public:
    int goodNodes(TreeNode* root) {
        return         
        dfs(root,INT_MIN);
    }
};
