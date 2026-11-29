class Solution:
    def plusOne(self, digits: List[int]) -> List[int]:
        carry_bit = False

        for index in range(len(digits) - 1, -1, -1):
            if index == len(digits) - 1:
                digits[index] += 1

            if carry_bit:
                digits[index] += 1
                carry_bit = False
            
            if digits[index] == 10:
                carry_bit = True
                digits[index] = 0
                
        if carry_bit:
            digits.insert(0, 1)
            
        return digits

        