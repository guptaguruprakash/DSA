graph = {
    '5': ['3','7'],
    '3': ['2','4'],
    '7': ['8'],
    '2': [],
    '4': ['1'],
    '8': [],
    '1': []
}

visited = []

def dfs(visited, graph, node):
    visited.append(node)
    print(node, end=' ')
    for i in graph[node]:
        if i not in visited:
            dfs(visited, graph, i)

print('Depth First Search:')
dfs(visited, graph, '5')
