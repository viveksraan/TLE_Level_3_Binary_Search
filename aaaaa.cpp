#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>

using namespace std;

class UnionFind {
private:
    vector<int> parent;
    vector<int> rank;
public:
    UnionFind(int size) {
        parent.resize(size + 1);
        rank.resize(size + 1, 0);
        iota(parent.begin(), parent.end(), 0);
    }

    int find(int x) {
        if (parent[x] != x) {
            parent[x] = find(parent[x]);
        }
        return parent[x];
    }

    bool unionSets(int x, int y) {
        int rootX = find(x);
        int rootY = find(y);
        if (rootX == rootY) {
            return false;
        }
        if (rank[rootX] > rank[rootY]) {
            parent[rootY] = rootX;
        } else if (rank[rootX] < rank[rootY]) {
            parent[rootX] = rootY;
        } else {
            parent[rootY] = rootX;
            rank[rootX]++;
        }
        return true;
    }
};

struct Edge {
    int nodeA;
    int nodeB;
    int weight;
    int index;
};

void solve() {
    int numEdges;
    cin >> numEdges;
    vector<Edge> edges(numEdges);
    int maxNode = 0;
    for (int i = 0; i < numEdges; ++i) {
        cin >> edges[i].nodeA >> edges[i].nodeB;
        edges[i].weight = edges[i].nodeB - edges[i].nodeA;
        edges[i].index = i + 1;
        maxNode = max({maxNode, edges[i].nodeA, edges[i].nodeB});
    }
    sort(edges.begin(), edges.end(), [](const Edge &x, const Edge &y) {
        return x.weight > y.weight;
    });
    UnionFind uf(maxNode);
    vector<int> selectedEdges;
    for (const auto &edge : edges) {
        if (uf.unionSets(edge.nodeA, edge.nodeB)) {
            selectedEdges.push_back(edge.index);
        }
    }
    cout << selectedEdges.size() << "\n";
    for (size_t i = 0; i < selectedEdges.size(); ++i) {
        cout << selectedEdges[i];
        if (i + 1 < selectedEdges.size()) {
            cout << " ";
        }
    }
    cout << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int testCases;
    cin >> testCases;
    while (testCases--) {
        solve();
    }
    return 0;
}