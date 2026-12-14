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
int preIndex=0;
TreeNode* build(vector<int> &preorder,int start,int end,unordered_map<int,int> &mpp){
         if(start>end){
            return NULL;
        }
        int rootValue=preorder[preIndex];
        preIndex++;
        TreeNode* root=new TreeNode(rootValue);
        int index=mpp[rootValue];
        root->left=build(preorder,start,index-1,mpp);
        root->right=build(preorder,index+1,end,mpp);
        return root;
}
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        unordered_map<int,int>inMap;
        for(int i=0;i<inorder.size();i++){
            inMap[inorder[i]]=i;
        }
        return build(preorder,0,inorder.size()-1,inMap);
        
    }
};