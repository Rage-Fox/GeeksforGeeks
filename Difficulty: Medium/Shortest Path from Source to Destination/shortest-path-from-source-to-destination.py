class Solution:
    def shortestPath(self, adj: list[list[list[int]]], src: int, dest: int) -> list[int]:
        # code here
        from heapq import heappop, heappush
        n = len(adj)
        nxt = [0] * (n + 1)
        max_cost = float("inf")
        h = [(0, dest, dest)]
        while h:
            cost, u, parent_u = heappop(h)
            if cost > max_cost:
                continue
            if u == src:
                if nxt[u] == 0 or nxt[u] > parent_u:
                    nxt[u] = parent_u
                max_cost = cost
                continue
            if nxt[u]:
                continue
            nxt[u] = parent_u
            for v, w in adj[u - 1]:
                if nxt[v]:
                    continue
                heappush(h, (cost + w, v, u))
        if nxt[src] == 0:
            return [-1]
        output = []
        u = src
        while u != dest:
            output.append(u)
            u = nxt[u]
        output.append(dest)
        return output