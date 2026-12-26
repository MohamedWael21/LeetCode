# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right
class Solution:
    def diameterOfBinaryTree(self, root: Optional[TreeNode]) -> int:
        def sv(root):
            if not root:
                return (0, 0)
            
            l = sv(root.left)
            r = sv(root.right)

            return (max(l[0], r[0], l[1]+r[1]), max(l[1], r[1])+1)

        ans = sv(root)        
        return ans[0]

        
