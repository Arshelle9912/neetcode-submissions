class Solution:
    def decodeString(self, s: str) -> str:
        nums = []
        chars = []
        i = 0
        while i<len(s):
            num = ""
            if s[i].isdigit():
                while i<len(s) and s[i].isdigit():
                    num+=s[i]
                    i+=1
                nums.append(int(num))
                continue
            elif s[i] == ']':
                char = chars[-1]
                temp = ""
                while char != '[':
                    temp+=char
                    chars.pop()
                    char = chars[-1]
                chars.pop()
                temp = temp[::-1]
                mul = nums.pop()
                temp *= mul
                for c in temp:
                    chars.append(c)
            else:
                chars.append(s[i])
            i+=1
        return "".join(chars)