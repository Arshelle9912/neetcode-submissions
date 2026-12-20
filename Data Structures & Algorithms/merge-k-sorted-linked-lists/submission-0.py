# Definition for singly-linked list.
# class ListNode:
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution:
    def mergeKLists(self, lists: list[ListNode | None]) -> ListNode | None:
        heap = []
        k = len(lists)
        for i in range(k):
            if lists[i]:
                heapq.heappush(heap, (lists[i].val, i, lists[i]))
        dummy = ListNode(0)
        tail = dummy
        while heap:
            value, ind, node = heapq.heappop(heap)
            tail.next = node
            tail = tail.next
            nextNode = node.next
            if nextNode:
                heapq.heappush(heap, (nextNode.val, ind, nextNode))
        return dummy.next