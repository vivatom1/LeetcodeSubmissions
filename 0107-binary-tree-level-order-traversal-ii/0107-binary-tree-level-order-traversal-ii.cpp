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
    vector<vector<int>> levelOrderBottom(TreeNode* root) {
        vector<vector<int>> result;
        if (root == NULL) 
        return result;      
        queue<TreeNode*> Q;
         Q.push(root);
        
        while(Q.size()>0)
        {
             int n=Q.size();
             vector<int>temp;
         for(int i = 0; i < n; i++)
         {
             TreeNode* curr=Q.front();
             Q.pop();
            temp.push_back(curr->val);
        if(curr->left!=NULL)
        Q.push(curr->left);
        if(curr->right!=NULL)
        Q.push(curr->right);
        }
         result.push_back(temp);
        }
        reverse(result.begin(),result.end());
        return result;
    }
};