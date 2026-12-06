class Solution(object):
    def solveNQueens(self, n):
        """
        :type n: int
        :rtype: List[List[str]]
        """
        ans = []

        board = [['.' for _ in range(n)] for _ in range(n)]

        rows = set()
        diag1 = set()      # row - col
        diag2 = set()      # row + col

        def solve(col):
            if col == n:
                temp = []
                for row in board:
                    temp.append("".join(row))
                ans.append(temp)
                return

            for row in range(n):

                if row in rows or (row - col) in diag1 or (row + col) in diag2:
                    continue

                board[row][col] = 'Q'
                rows.add(row)
                diag1.add(row - col)
                diag2.add(row + col)

                solve(col + 1)

                board[row][col] = '.'
                rows.remove(row)
                diag1.remove(row - col)
                diag2.remove(row + col)

        solve(0)
        return ans
        