from collections import deque

class Solution:
    def orangesRotting(self, grid: List[List[int]]) -> int:
        q = deque()
        num_ones = 0
        for r in range(len(grid)):
            for c in range(len(grid[0])):
                if grid[r][c] == 2:
                    q.append((r, c, 0))
                elif grid[r][c] == 1:
                    num_ones += 1

        directions = [
            (0, 1),
            (1, 0),
            (0, -1),
            (-1, 0),
        ]

        result = 0
        num_changes = 0
        while len(q) > 0:
            r, c, m = q.popleft()
            for x, y in directions:
                nr, nc = r+x, c+y
                if nr < 0 or nr >= len(grid) or nc < 0 or nc >= len(grid[0]) or grid[nr][nc] != 1: 
                    continue
                
                grid[nr][nc] = 2
                q.append((nr, nc, m+1))
                result = m+1
                num_changes += 1
        
        if num_ones == num_changes:
            return result
        else:
            return -1
                

        