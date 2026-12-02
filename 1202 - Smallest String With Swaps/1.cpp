class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
      
        // Parent array for Union-Find data structure
        vector<int> parent(n);
        // Initialize each element as its own parent (self-loop)
        iota(parent.begin(), parent.end(), 0);
      
        // Array of vectors to store characters belonging to each connected component
        vector<vector<char>> componentsChars(n);
      
        // Find function with path compression for Union-Find
        function<int(int)> findRoot = [&](int x) -> int {
            if (parent[x] != x) {
                parent[x] = findRoot(parent[x]); // Path compression
            }
            return parent[x];
        };
      
        // Union operation: connect all pairs of indices that can be swapped
        for (const auto& pair : pairs) {
            int indexA = pair[0];
            int indexB = pair[1];
            // Union by connecting roots
            parent[findRoot(indexA)] = findRoot(indexB);
        }
      
        // Group characters by their connected component's root
        for (int i = 0; i < n; ++i) {
            int root = findRoot(i);
            componentsChars[root].push_back(s[i]);
        }
      
        // Sort each component's characters in descending order
        // (we'll pop from back later, so largest char will be at back after sorting)
        for (auto& componentChars : componentsChars) {
            sort(componentChars.rbegin(), componentChars.rend());
        }
      
        // Reconstruct the string by assigning the smallest available character
        // from each position's component
        for (int i = 0; i < n; ++i) {
            int root = findRoot(i);
            vector<char>& componentChars = componentsChars[root];
            // Get the smallest character (at the back after reverse sorting)
            s[i] = componentChars.back();
            componentChars.pop_back();
        }
      
        return s;
    }
};
