class Solution:
    def groupAnagrams(self, strs: List[str]) -> List[List[str]]:
        ana_map = {}

        for str in strs:
            freqs = [0] * 26
            for c in str:
                freqs[ord(c) - ord('a')] += 1

            freq_str = "".join(chr(num) for num in freqs)
            ana_map.setdefault(freq_str, []).append(str)

        return list(ana_map.values())
