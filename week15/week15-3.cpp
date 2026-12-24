// week15-3.cpp 付費隱藏的學習計畫 Binary Tree
// LeetCode 104. Maximum Depth of Binary Tree 找到 tree 有幾層
class Solution {
public:
    // 可用「函式呼叫函式」來解這題，每次只處理1個node
    int maxDepth(TreeNode* root) {
        // 終止條件:空節點(根本沒有樹),深度是0
        if (root==nullptr) return 0; //連我自己都沒有 0層
        //葉子節點
        // 左邊沒有、右邊沒有，只有我自己「孤單1個人」 return 1
        if (root->left==nullptr && root->right==nullptr) return 1;
        int left = maxDepth(root->left), right = maxDepth(root->right);
        return max(left, right) + 1; //左右都「函式呼叫函式」找最大的層數，再加我自己1層
    }
};
//把綠色的(資料結構的)註解選起來,Ctrl-x剪下,Ctrl-V貼到後面,不要擋到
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
