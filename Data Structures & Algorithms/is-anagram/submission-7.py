class Solution:
    def isAnagram(self, s: str, t: str) -> bool:
        if len(s) != len(t): 
            return False

        s_freqs = [0] * 26
        for c in s:
            s_freqs[ord(c) - ord('a')] += 1
        
        t_freqs = [0] * 26
        for c in t:
            t_freqs[ord(c) - ord('a')] += 1

        return s_freqs == t_freqs


        