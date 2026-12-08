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
    TreeNode* buildTreePost(vector<int>& inorder, int is, int ie,
                            vector<int>& postorder, int ps, int pe,
                            unordered_map<int, int>& hm) {
        if (ps > pe || is > ie) {
            return nullptr;
        }

        TreeNode* root = new TreeNode(postorder[pe]);

        int inRoot = hm[root->val];
        int numLeft = inRoot - is;

        root->left = buildTreePost(inorder, is, inRoot - 1,
                                   postorder, ps, ps + numLeft - 1, hm);
        root->right = buildTreePost(inorder, inRoot + 1, ie,
                                    postorder, ps + numLeft, pe - 1, hm);

        return root;
    }

public:
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        if (inorder.size() != postorder.size()) {
            return nullptr;
        }

        unordered_map<int, int> hm;
        hm.reserve(inorder.size());
        for (int i = 0; i < inorder.size(); i++) {
            hm[inorder[i]] = i;
        }

        return buildTreePost(inorder, 0, inorder.size() - 1,
                             postorder, 0, postorder.size() - 1, hm);
    }
};