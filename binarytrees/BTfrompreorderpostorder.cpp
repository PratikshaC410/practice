
#include <bits/stdc++.h>
using namespace std;
// //  Definition for a binary tree node.
// struct TreeNode
// {
//     int val;
//     TreeNode *right;
//     TreeNode() : val(0), left(nullptr), right(nullptr) {}
//     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
//     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
// };

class Solution
{
public:
    TreeNode *solve(vector<int> &preorder, vector<int> &postorder,
                    int preStart, int preEnd,
                    int postStart, int postEnd)
    {

        if (preStart > preEnd)
            return NULL;

        TreeNode *root = new TreeNode(preorder[preStart]);

        if (preStart == preEnd)
            return root;

        int leftRoot = preorder[preStart + 1];

        int idx = postStart;

        while (postorder[idx] != leftRoot)
        {
            idx++;
        }

        int leftSize = idx - postStart + 1;

        root->left = solve(preorder, postorder,
                           preStart + 1,
                           preStart + leftSize,
                           postStart,
                           idx);

        root->right = solve(preorder, postorder,
                            preStart + leftSize + 1,
                            preEnd,
                            idx + 1,
                            postEnd - 1);

        return root;
    }

    TreeNode *constructFromPrePost(vector<int> &preorder,
                                   vector<int> &postorder)
    {

        int n = preorder.size();

        return solve(preorder, postorder,
                     0, n - 1,
                     0, n - 1);
    }
};