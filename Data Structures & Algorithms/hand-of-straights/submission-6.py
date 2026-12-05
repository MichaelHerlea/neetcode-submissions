class Solution:
    def isNStraightHand(self, hand: List[int], groupSize: int) -> bool:
        if len(hand) % groupSize:
            return False

        hand_dict = {}
        for card in hand:
            if card not in hand_dict:
                hand_dict[card] = 0
            hand_dict[card] += 1
        
        hand = list(hand_dict.keys())
        heapq.heapify(hand)

        while hand:
            for i in range(hand[0], hand[0] + groupSize):
                if i not in hand_dict:
                    return False
                hand_dict[i] -= 1

                if hand_dict[i] == 0:
                    #del hand_dict[i]
                    if i != hand[0]:
                        return False
                    heapq.heappop(hand)
        
        return True