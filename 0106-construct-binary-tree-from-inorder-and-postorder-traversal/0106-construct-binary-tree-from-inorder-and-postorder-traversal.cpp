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
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {

        if(inorder.size() == 0)
            return NULL;

        int rootVal = postorder.back();

        TreeNode* root = new TreeNode(rootVal);

        int pos = 0;

        while(inorder[pos] != rootVal)
            pos++;

        vector<int> leftIn(inorder.begin(), inorder.begin()+pos);
        vector<int> rightIn(inorder.begin()+pos+1, inorder.end());

        vector<int> leftPost(postorder.begin(), postorder.begin()+pos);
        vector<int> rightPost(postorder.begin()+pos, postorder.end()-1);

        root->left = buildTree(leftIn, leftPost);
        root->right = buildTree(rightIn, rightPost);

        return root;
    }
};
