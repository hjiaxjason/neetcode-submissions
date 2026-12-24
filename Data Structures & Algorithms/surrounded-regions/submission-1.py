class Solution:
    def solve(self, board: List[List[str]]) -> None:
        rows = len(board)
        cols = len(board[0])
        border_zeroes = []
        for r in range(rows):
            for c in range(cols):
                if board[r][c] == "O" and (r == 0 or r == rows-1 or c == 0 or c == cols-1):
                    border_zeroes.append((r, c))

        directions = [
            (0, 1),
            (1, 0),
            (0, -1),
            (-1, 0)
        ]

        def dfs(r: int, c: int):
            if board[r][c] == "X" or board[r][c] == "#":
                return
            
            board[r][c] = "#"
            for x, y in directions:
                nr, nc = r+x, c+y
                if nr < 0 or nr >= len(board) or nc < 0 or nc >= len(board[0]):
                    continue
                dfs(nr, nc)

        for r, c in border_zeroes:
            dfs(r, c)

        for r in range(rows):
            for c in range(cols):
                if board[r][c] == "O":
                    board[r][c] = "X"
                elif board[r][c] == "#":
                    board[r][c] = "O"


        