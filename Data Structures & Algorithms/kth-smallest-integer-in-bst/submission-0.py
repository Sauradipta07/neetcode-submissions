# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right


class Solution:

    def kthSmallestRecur(self, root, count, k):

        if root is None:
            return -1

        left = self.kthSmallestRecur(root.left, count, k)

        if left != -1:
            return left

        count[0] += 1

        if count[0] == k:
            return root.val

        right = self.kthSmallestRecur(root.right, count, k)

        return right

    def kthSmallest(self, root: Optional[TreeNode], k: int) -> int:

        count = [0]

        return self.kthSmallestRecur(root, count, k)
