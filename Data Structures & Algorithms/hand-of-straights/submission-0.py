class Solution:
    def isNStraightHand(self, hand: List[int], groupSize: int) -> bool:
        d = {}
        hand.sort()
        for i in range(len(hand)):
            d[hand[i]] = d.get(hand[i], 0)+1
        for i in range(len(hand)):
            if d[hand[i]]>0:
                for j in range(groupSize):
                    num = hand[i]+j
                    if (d.get(num, 0)<=0):
                        return False
                    else:
                        d[num]-=1
        return True
            
