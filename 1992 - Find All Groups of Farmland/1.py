class Solution:
    def findFarmland(self, land: List[List[int]]) -> List[List[int]]:
        m,n = len(land),len(land[0])
        res = []
        visited = set()

        def dfs(r,c):
            if r==m or c==n or not land[r][c] or (r,c) in visited:
                return [r,c]

            visited.add((r,c))

            return [dfs(r+1,c)[0],dfs(r,c+1)[1]]

        for i in range(m):
            for j in range(n):
                if land[i][j] and (i,j) not in visited:
                    [x,y] = dfs(i,j)
                    res.append([i,j,x-1,y-1])

        return res

        