from collections import deque
class Solution:
    def orangesRotting(self, grid: list[list[int]]) -> int:
        dx4 = [-1, 1, 0, 0]
        dy4 = [0, 0, -1, 1]

        q = deque()

        m = len(grid)
        n = len(grid[0])

        cnt = 0

        for i in range(m):
            for j in range(n):
                if grid[i][j] == 2:
                    q.append((i, j))
                if grid[i][j] == 1:
                    cnt += 1

        if cnt == 0:
            return 0
        
        if not q:
            return -1

        lvl = -1
        while q:
            sz = len(q)
            for _ in range(sz):
                i,j = q.popleft()
                for k in range(4):
                    newI = dx4[k] + i
                    newJ = dy4[k] + j
                    if newI >=0 and newI < m and newJ >=0 and newJ < n and grid[newI][newJ] == 1:
                        grid[newI][newJ] = 2
                        cnt -= 1
                        q.append((newI, newJ))
            lvl += 1


        if cnt == 0:
            return lvl

        return -1

        



        