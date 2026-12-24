class Solution:
    def pacificAtlantic(self, heights: List[List[int]]) -> List[List[int]]:
        ROWS = len(heights)
        COLS = len(heights[0])

        pacific = set()
        atlantic = set()

        directions = [
            (0, 1),
            (1, 0),
            (0, -1),
            (-1, 0),
        ]

        def dfs(r: int, c: int, ocean: str):
            if ocean == "P":
                if (r, c) in pacific:
                    return
                pacific.add((r, c))
            if ocean == "A":
                if (r, c) in atlantic:
                    return
                atlantic.add((r, c))

            for x, y in directions:
                nr, nc = r+x, c+y
                if nr < 0 or nr >= ROWS or nc < 0 or nc >= COLS or heights[nr][nc] < heights[r][c]:
                    continue
                
                if ocean == "P":
                    dfs(nr, nc, "P")
                elif ocean == "A":
                    dfs(nr, nc, "A")

        # Pacific
        for i in range(ROWS):
            dfs(i, 0, "P")
        
        for i in range(COLS):
            dfs(0, i, "P")
        
        # Atlantic
        for i in range(ROWS):
            dfs(i, COLS-1, "A")
        
        for i in range(COLS):
            dfs(ROWS-1, i, "A")
        
        return list(pacific & atlantic)

    
        