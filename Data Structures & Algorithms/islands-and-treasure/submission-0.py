from collections import deque

class Solution:
    def islandsAndTreasure(self, grid: List[List[int]]) -> None:
        LAND_CELL = 2**31-1
        q = deque()
        rows = len(grid)
        cols = len(grid[0])
        for r in range(rows):
            for c in range(cols):
                if grid[r][c] == 0: 
                    q.append((r, c, 0))

        directions = [(1, 0), (-1, 0), (0, 1), (0, -1)]

        # Run BFS from all the starting points simultaneously
        while len(q) > 0:
            r, c, dist = q.popleft() 
            for x, y in directions:
                nr, nc = r+x, c+y
                if 0 <= nr and nr < len(grid) and 0 <= nc and nc < len(grid[0]):
                    if grid[nr][nc] == LAND_CELL:
                        grid[nr][nc] = dist+1
                        q.append((nr, nc, grid[nr][nc]))



        