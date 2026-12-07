class Solution:
    def partitionLabels(self, s: str) -> List[int]:
        char_last_index = {}

        for i in range(len(s)):
            char_last_index[s[i]] = i
        
        end_index = 0
        output = []
        for i in range(len(s)):
            char = s[i]
            end_index = max(end_index, char_last_index[char])

            if i == end_index:
                if len(output) > 0:
                    output.append(i - sum(output) + 1)
                else:
                    output.append(i + 1)

        return output