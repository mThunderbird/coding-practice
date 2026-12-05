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

#include <ranges>
#include <string>
#include <charconv>

class Codec {
public:

    // -2^10 <= -1000 <= Node.val <= 1000 <= 2^10
    // so I define a sentinel value to mark nulls
    int NIL = -1001;

    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        vector<int> serial;
        queue<TreeNode*> q;
        q.push(root);
        while(!q.empty()) {
            TreeNode* curr = q.front();
            q.pop();

            if(curr == nullptr) {
                serial.push_back(NIL);
                continue;
            }
            else {
                serial.push_back(curr->val);
            }

            q.push(curr->left);
            q.push(curr->right);
        }

        string result = serial 
            | views::transform([](int x) -> string { return to_string(x); })
            | views::join_with(',')
            | ranges::to<string>();


        return result; 
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        if(data.empty())
            return nullptr;

        queue<int> serial = data
            | views::split(',')
            | views::transform([](auto subrange) {
                int value = 0;
                from_chars(ranges::data(subrange), ranges::data(subrange) + ranges::size(subrange), value);
                return value;
            })
            | ranges::to<queue>();


        TreeNode* root;
        queue<TreeNode*> to_fill;

        if(serial.empty() || serial.front() == NIL) // Empty edge cases
            return nullptr;

        root = new TreeNode(serial.front());
        serial.pop();
        to_fill.push(root);
        
        while(to_fill.empty() == false) {
            TreeNode* cur = to_fill.front();
            to_fill.pop();
            int l = NIL;
            int r = NIL;

            if(!serial.empty()) {
                l = serial.front();
                serial.pop();
            }
            if(!serial.empty()) {
                r = serial.front();
                serial.pop();
            }

            if(l != NIL) {
                cur->left = new TreeNode(l);
                to_fill.push(cur->left);
            }
            if(r != NIL) {
                cur->right = new TreeNode(r);
                to_fill.push(cur->right);
            }
        }

        return root;
    }
};
