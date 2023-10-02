class Solution:
    def longestNiceSubstring(self, s: str) -> str:
        n = len(s)

        res = ""
        max_len = 0
        for i in range(n):
            for j in range(i + 1, n):
                sub = s[i:j+1]
                seen = set(sub)
                is_nice = True
                for key in seen:
                    if key.swapcase() not in seen :
                        is_nice = False
                        break
                    if is_nice and j-i+1 > max_len:
                        res = sub
                        max_len = j-i+1

        return res

                