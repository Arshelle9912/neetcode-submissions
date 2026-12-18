class Solution:
    def isValid(self, s: str) -> bool:
        stack = []
        for c in s:
            if (c=='(' or c=='{' or c=='['):
                stack.append(c)
            else:
                if not stack:
                    return False
                if (c==')'):
                    if (stack[-1]!='('):
                        return False
                    else:
                        stack.pop()
                elif (c=='}'):
                    if (stack[-1]!='{'):
                        return False
                    else:
                        stack.pop()
                elif (c==']'):
                    if (stack[-1]!='['):
                        return False
                    else:
                        stack.pop()
        if stack:
            return False
        return True