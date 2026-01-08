import sys

V = 6 

def select_min_vertex(value, setMST):
    minimum = sys.maxsize
    vertex = -1
    for i in range(V):
        if not setMST[i] and value[i] < minimum:
            minimum = value[i]
            vertex = i
    return vertex

def findMST(graph):
    parent = [-1] * V
    value = [sys.maxsize] * V
    setMST = [False] * V

    # Start from node 0
    value[0] = 0

    for _ in range(V - 1):
        u = select_min_vertex(value, setMST)
        setMST[u] = True

        for v in range(V):
            if graph[u][v] != 0 and not setMST[v] and graph[u][v] < value[v]:
                value[v] = graph[u][v]
                parent[v] = u

    for i in range(1, V):
        print(f" {parent[i]}->{i}  wt = {graph[parent[i]][i]}")

graph = [[0, 4, 6, 0, 0, 0],
             [4, 0, 6, 3, 4, 0],
             [6, 6, 0, 1, 8, 0],
             [0, 3, 1, 0, 2, 3],
             [0, 4, 8, 2, 0, 7],
             [0, 0, 0, 3, 7, 0]]
print("Minimum Spanning Tree using Prim's Algorithm:")
findMST(graph)
