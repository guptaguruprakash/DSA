#include <stdio.h>
#include <stdlib.h>

struct Node {
    int parent;
    int rank;
};

struct Edge {
    int src;
    int dst;
    int wt;
};

struct Node* dsuf;
struct Edge* mst;
int mst_size = 0;

// ----------------- DSU FUNCTIONS -----------------
int find(int v) {
    if (dsuf[v].parent == -1)
        return v;
    dsuf[v].parent = find(dsuf[v].parent);
    return dsuf[v].parent;
}

void union_op(int fromP, int toP) {
    if (dsuf[fromP].rank > dsuf[toP].rank) {
        dsuf[toP].parent = fromP;
    } else if (dsuf[fromP].rank < dsuf[toP].rank) {
        dsuf[fromP].parent = toP;
    } else {
        dsuf[fromP].parent = toP;
        dsuf[toP].rank += 1;
    }
}

// ----------------- QUICK SORT FOR EDGES -----------------
void swap(struct Edge* a, struct Edge* b) {
    struct Edge temp = *a;
    *a = *b;
    *b = temp;
}

int partition(struct Edge arr[], int low, int high) {
    int pivot = arr[high].wt;  // pivot = last element's weight
    int i = low - 1;

    for (int j = low; j < high; j++) {
        if (arr[j].wt <= pivot) {
            i++;
            swap(&arr[i], &arr[j]);
        }
    }
    swap(&arr[i + 1], &arr[high]);
    return i + 1;
}

void quickSort(struct Edge arr[], int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high);

        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

// ----------------- KRUSKAL’S ALGORITHM -----------------
void Kruskals(struct Edge* edge_list, int V, int E) {
    quickSort(edge_list, 0, E - 1);  // sort edges by weight

    int i = 0, j = 0;
    while (i < V - 1 && j < E) {
        int fromP = find(edge_list[j].src);
        int toP = find(edge_list[j].dst);

        if (fromP == toP) {
            j++;
            continue;
        }

        union_op(fromP, toP);
        mst[mst_size++] = edge_list[j];
        i++;
        j++;
    }
}

// ----------------- DISPLAY MST -----------------
void printMST() {
    int total_weight = 0;
    printf("\nMST formed is:\n");
    for (int i = 0; i < mst_size; i++) {
        printf("src: %d  dst: %d  wt: %d\n", mst[i].src, mst[i].dst, mst[i].wt);
        total_weight += mst[i].wt;
    }
    printf("Total MST weight: %d\n", total_weight);
}

// ----------------- MAIN -----------------
int main() {
    int E, V;
    printf("Enter number of edges and vertices: ");
    scanf("%d %d", &E, &V);

    dsuf = (struct Node*)malloc(V * sizeof(struct Node));
    mst = (struct Edge*)malloc((V - 1) * sizeof(struct Edge));

    if (!dsuf || !mst) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    for (int i = 0; i < V; i++) {
        dsuf[i].parent = -1;
        dsuf[i].rank = 0;
    }

    struct Edge* edge_list = (struct Edge*)malloc(E * sizeof(struct Edge));
    if (!edge_list) {
        printf("Memory allocation failed!\n");
        free(dsuf);
        free(mst);
        return 1;
    }

    printf("Enter each edge as: from to weight\n");
    for (int i = 0; i < E; i++) {
        scanf("%d %d %d", &edge_list[i].src, &edge_list[i].dst, &edge_list[i].wt);
    }

    Kruskals(edge_list, V, E);
    printMST();

    free(dsuf);
    free(mst);
    free(edge_list);

    return 0;
}
