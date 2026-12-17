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
    TreeNode* helper(vector<int>& pre, vector<int>& in,int start,int end, int& idx){
        if(start > end) return NULL;
        int rootval = pre[idx];
        int i = start;
        for(;i<= end;i++){
            if(in[i] == rootval) break;
        }
        idx++;
        TreeNode* root = new TreeNode(rootval);
        root-> left = helper(pre,in,start,i-1,idx);
        root-> right = helper(pre,in,i+1,end,idx);
        return root;
    }
    TreeNode* buildTree(vector<int>& pre, vector<int>& in) {
        int n = pre.size();
        int idx = 0;
        return helper(pre,in,0,n-1,idx);

        
    }
};
