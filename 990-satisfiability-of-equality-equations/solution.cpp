// 1 ms | 14.8 MB
class Solution {
public:
    vector<int> parent;

    int find(int x) {
        if (parent[x] != x) {
            parent[x] = find(parent[x]);
        }

        return parent[x];
    }

    void unite(int a, int b) {
        a = find(a);
        b = find(b);

        if (a != b) {
            parent[b] = a;
        }
    }

    bool equationsPossible(vector<string>& equations) {
        parent.resize(26);

        for (int i = 0; i < 26; i++) {
            parent[i] = i;
        }

        for (string& equation : equations) {
            if (equation[1] == '=') {
                unite(equation[0] - 'a', equation[3] - 'a');
            }
        }

        for (string& equation : equations) {
            if (equation[1] == '!' &&
                find(equation[0] - 'a') == find(equation[3] - 'a')) {
                return false;
            }
        }

        return true;
    }
};