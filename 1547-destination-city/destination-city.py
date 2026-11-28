class Solution:
    def destCity(self, paths: list[list[str]]) -> str:
        outdegree = {}
        for a, b in paths:
            if a not in outdegree.keys():
                outdegree[a] = 0
            if b not in outdegree.keys():
                outdegree[b] = 0
            outdegree[a] +=1
        
        for k, v in outdegree.items():
            if v==0:
                return k
