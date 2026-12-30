class Solution:
    def kthDistinct(self, arr: list[str], k: int) -> str:
        freq = Counter(arr)

        v = []

        for s in arr:
            if freq[s] == 1:
                v.append(s)

            if len(v) >= k:
                return v[k - 1]

        return ""