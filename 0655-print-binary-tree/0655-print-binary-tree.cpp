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
class Solution {// TC : O(N+(m*n)) & SC : O(N)
public:

    int height(TreeNode* root){// TC : O(N) & SC : O(H) <= O(N) due to recursion stack

        if(!root){
            return -1;
        }

        int lftHt = height(root->left);
        int rhtHt = height(root->right);

        return 1 + max(lftHt,rhtHt);
    }


    void dfs(TreeNode* root,vector<vector<string>>&res,int r,int c,int ht){// TC : O(N) & SC : O(H) <= O(N) due to recursion stack

        if(!root){
            return;
        }

        res[r][c] = to_string(root->val);

        int offset;

        if(ht-r-1 >= 0){
            offset = 1 << (ht-r-1);
        }else{
            return;
        }

        if(root->left){
            dfs(root->left,res,r+1,c-offset,ht);
        }

        if(root->right){
            dfs(root->right,res,r+1,c+offset,ht);
        }

    }


    vector<vector<string>> printTree(TreeNode* root) {

        // N = total no. of nodes
        // H = height of the tree
        
        int ht = height(root);

        int m = ht+1;
        int n = (1 << m) - 1;

        vector<vector<string>>res(m,vector<string>(n,""));// TC : O(m*n)

        dfs(root,res,0,(n-1)/2,ht);

        return res;
    }
};