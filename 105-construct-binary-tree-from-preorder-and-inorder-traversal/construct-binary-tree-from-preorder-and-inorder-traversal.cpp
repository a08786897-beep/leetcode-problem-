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
    TreeNode* buildTree(vector<int>& preorder, int prestart, int preend,
                        vector<int>& inorder, int instart, int inend,
                        unordered_map<int, int>& inmap) {
        if (prestart > preend || instart > inend) {
            return nullptr;
        }

        TreeNode* root = new TreeNode(preorder[prestart]);

        int inRoot = inmap[root->val];
        int numLeft = inRoot - instart;

        root->left = buildTree(preorder, prestart + 1, prestart + numLeft,
                               inorder, instart, inRoot - 1, inmap);
        root->right = buildTree(preorder, prestart + numLeft + 1, preend,
                                inorder, inRoot + 1, inend, inmap);

        return root;
    }

public:
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        unordered_map<int, int> inmap;
        for (int i = 0; i < inorder.size(); i++) {
            inmap[inorder[i]] = i;
        }

        return buildTree(preorder, 0, preorder.size() - 1,
                         inorder, 0, inorder.size() - 1, inmap);
    }
};