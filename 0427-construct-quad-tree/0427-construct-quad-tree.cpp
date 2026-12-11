class Solution {
public:
    Node* construct(vector<vector<int>>& grid) {
        int n = grid.size();
        return build(grid, 0, 0, n);
    }

private:
    Node* build(vector<vector<int>>& grid, int r, int c, int size) {
        // check karo saare cells same hain ya nahi
        bool same = true;
        int first = grid[r][c];
        for (int i = r; i < r + size && same; i++) {
            for (int j = c; j < c + size; j++) {
                if (grid[i][j] != first) {
                    same = false;
                    break;
                }
            }
        }

        // sab same hai to leaf node
        if (same) {
            return new Node(first == 1, true);
        }

        // warna 4 parts me todo
        int half = size / 2;
        Node* node = new Node(true, false);
        node->topLeft     = build(grid, r, c, half);
        node->topRight    = build(grid, r, c + half, half);
        node->bottomLeft  = build(grid, r + half, c, half);
        node->bottomRight = build(grid, r + half, c + half, half);
        return node;
    }
};