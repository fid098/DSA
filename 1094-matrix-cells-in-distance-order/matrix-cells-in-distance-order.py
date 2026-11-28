
class Solution:
    def allCellsDistOrder(self, rows: int, cols: int, rCenter: int, cCenter: int) -> list[list[int]]:
        """
        
        [0 0
         0 0]
         
         
         centre = (0, 1)
         
         add centre to the queue 
         pop it out, get its neighbours by 4 directional, then calculate the distance from centre and 
        
                
        """
        
        res = []
        q = deque([(rCenter, cCenter)])
        visited = set()
        visited.add((rCenter, cCenter))
        directions = [(-1, 0), (0, -1), (0, 1), (1, 0)]
        
        while q:
            qLen = len(q)
            for i in range(qLen):
                r, c = q.popleft()
                res.append([r, c])
                
                for dr, dc in directions:
                    if r+dr<0 or c+dc<0 or r+dr==rows or c+dc==cols or (dr+r, dc+c) in visited:
                        continue
                    q.append((r+dr, c+dc))
                    visited.add((r+dr, c+dc))
        
        return res
                
                
                