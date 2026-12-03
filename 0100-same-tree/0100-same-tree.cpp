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
    void same(TreeNode *p , TreeNode *q , bool *data)
    {
        if(p == NULL && q == NULL)
            return;
        else if(p == NULL && q!= NULL || p!= NULL && q==NULL || p->val != q->val)
        {
            *data = false;
            return;
        }
        same(p->left , q->left , &(*data));
        same(p->right , q->right , &(*data));
    }
    bool isSameTree(TreeNode* p, TreeNode* q) {
        bool val = true;
        same(p , q, &val);
        return val;
    }
};