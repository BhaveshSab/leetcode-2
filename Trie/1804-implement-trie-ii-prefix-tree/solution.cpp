class Trie {
    struct Node {
        int child[26];
        int words = 0;
        int prefix = 0;
        Node() {
            fill(child, child + 26, -1);
        }
    };
    vector<Node> nodes;

public:
    Trie() {
        nodes.emplace_back();
    }

    void insert(string word) {
        int node = 0;
        nodes[node].prefix++;
        for (char c : word) {
            int i = c - 'a';
            if (nodes[node].child[i] == -1) {
                nodes[node].child[i] = nodes.size();
                nodes.emplace_back();
            }
            node = nodes[node].child[i];
            nodes[node].prefix++;
        }
        nodes[node].words++;
    }

    int countWordsEqualTo(string word) {
        int node = 0;
        for (char c : word) {
            int i = c - 'a';
            if (nodes[node].child[i] == -1) return 0;
            node = nodes[node].child[i];
        }
        return nodes[node].words;
    }

    int countWordsStartingWith(string prefix) {
        int node = 0;
        for (char c : prefix) {
            int i = c - 'a';
            if (nodes[node].child[i] == -1) return 0;
            node = nodes[node].child[i];
        }
        return nodes[node].prefix;
    }

    void erase(string word) {
        int node = 0;
        nodes[node].prefix--;
        for (char c : word) {
            node = nodes[node].child[c - 'a'];
            nodes[node].prefix--;
        }
        nodes[node].words--;
    }
};