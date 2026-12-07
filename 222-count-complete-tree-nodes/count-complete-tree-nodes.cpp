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
    int findleft(TreeNode* root){
        int hgt=0;
        while(root){
            hgt++;
            root=root->left;
        }
        return hgt;
    }
    int findright(TreeNode* root){
        int hgt=0;
        while(root){
            hgt++;
            root=root->right;
        }
        return hgt;
    }
public:
    int countNodes(TreeNode* root) {
        if(root==NULL){
            return 0;
        }
        int lh=findleft(root);
        int Rh=findright(root);

        if(lh==Rh) return (1<<lh)-1;

        return 1+countNodes(root->left)+countNodes(root->right);
    }
};