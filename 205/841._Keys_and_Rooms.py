class Solution:
    def canVisitAllRooms(self, rooms: list[list[int]]) -> bool:
        visited = [False]*len(rooms)

        def sv(i):
            visited[i] = True
            for j in rooms[i]:
                if not visited[j]:
                    sv(j)
        sv(0)
        return sum(visited) == len(rooms)
        
