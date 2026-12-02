class Solution {
    vector<int> parent;

    int find(int i) {
        if (parent[i] != i)
            parent[i] = find(parent[i]);

        return parent[i];
    }

    void unite(int a, int b) {
        int rootA = find(a);
        int rootB = find(b);

        parent[rootA] = rootB;
    }

public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        parent.resize(n);

        for (int i = 0; i < n; i++)
            parent[i] = i;

        for (auto& p : pairs)
            unite(p[0], p[1]);

        vector<string> groups(n);

        for (int i = 0; i < n; i++) {
            // TODO 3: Add s[i] to the string for its group's root.
            int root = find(i);

            groups[root].push_back(s[i]);
        }

        for (string& group : groups) {
            sort(group.rbegin(), group.rend());
        }

        for (int i = 0; i < n; i++) {
            int root = find(i);

            string& str = groups[root];

            s[i] = str.back();
            str.pop_back();
        }

        return s;
    }
};