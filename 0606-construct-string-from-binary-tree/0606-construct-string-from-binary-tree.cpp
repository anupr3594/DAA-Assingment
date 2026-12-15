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
    string tree2str(TreeNode* root) {
        if(root == nullptr){
            return "";
        }
        string result = to_string(root->val); // root ka left banena hai or right banenabracket me kar ke ;
        string left = tree2str(root->left);
        string right = tree2str(root->right);

        // isme ham check karenge kon value null hai nhi;
        // 1-> left;
          if(root->left == nullptr && root->right == nullptr){
            return result;
          }
        if(root->left == nullptr){
            return result + "()" + "(" + right + ")";
        }

        if(root->right == nullptr){
            return result + "(" + left + ")";
        }


        return result + "("+ left + ")" + "("+ right + ")";

        
    }
};