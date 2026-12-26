# Definition for singly-linked list.
# class ListNode:
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution:
    def reorderList(self, head: ListNode | None) -> None:
        """
        Do not return anything, modify head in-place instead.
        """
        st = []
        curr = head
        while curr:
            st.append(curr)
            curr = curr.next
        end = ListNode()
        curr = head
        while True:
            lst = st[-1]
            st.pop()
            tmp = curr.next

            if curr == lst or tmp == lst:
                end.next = curr
                end = lst
                break

            end.next = curr
            curr.next = lst
            end = lst
            curr = tmp
        end.next = None
