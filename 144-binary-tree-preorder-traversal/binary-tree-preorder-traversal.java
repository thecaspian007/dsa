/**
 * Definition for a binary tree node.
 * public class TreeNode {
 *     int val;
 *     TreeNode left;
 *     TreeNode right;
 *     TreeNode() {}
 *     TreeNode(int val) { this.val = val; }
 *     TreeNode(int val, TreeNode left, TreeNode right) {
 *         this.val = val;
 *         this.left = left;
 *         this.right = right;
 *     }
 * }
 */
class Solution {
    public List<Integer> preorderTraversal(TreeNode root) {
        List<Integer> ans = new ArrayList<>();
        if(root == null){
            return ans;
        }
        Stack<TreeNode>st = new Stack<>();
        st.push(root);
        while(!st.empty()){
            TreeNode front = st.pop();
            ans.add(front.val);
            if(front.right != null){
                st.push(front.right);
            }
            if(front.left != null){
                st.push(front.left);
            }
        }
        return ans;
    }
}