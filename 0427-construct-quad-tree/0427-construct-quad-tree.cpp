/*
// Definition for a QuadTree node.
class Node {
public:
    bool val;
    bool isLeaf;
    Node* topLeft;
    Node* topRight;
    Node* bottomLeft;
    Node* bottomRight;
    
    Node() {
        val = false;
        isLeaf = false;
        topLeft = NULL;
        topRight = NULL;
        bottomLeft = NULL;
        bottomRight = NULL;
    }
    
    Node(bool _val, bool _isLeaf) {
        val = _val;
        isLeaf = _isLeaf;
        topLeft = NULL;
        topRight = NULL;
        bottomLeft = NULL;
        bottomRight = NULL;
    }
    
    Node(bool _val, bool _isLeaf, Node* _topLeft, Node* _topRight, Node* _bottomLeft, Node* _bottomRight) {
        val = _val;
        isLeaf = _isLeaf;
        topLeft = _topLeft;
        topRight = _topRight;
        bottomLeft = _bottomLeft;
        bottomRight = _bottomRight;
    }
};
*/

class Solution {
public:
    bool allsame(vector<vector<int>>& grid, int i, int j, int w){
        for(int x = i; x < i + w; x++){
            for(int y = j; y < j + w; y++){
                if(grid[i][j] != grid[x][y]) return false;
            }
        }
        return true;
    }
    Node* helper(vector<vector<int>>& grid, int i, int j, int w){
        if(allsame(grid, i, j, w)) return new Node(grid[i][j] == 1 ? true : false, true);

        Node* node = new Node(true, false);
        node->topLeft = helper(grid, i, j, w/2);
        node->topRight = helper(grid, i, j + w/2, w/2);
        node->bottomLeft = helper(grid, i + w/2, j, w/2);
        node->bottomRight = helper(grid, i + w/2, j + w/2, w/2);
        return node;
    }
    Node* construct(vector<vector<int>>& grid) {
        return helper(grid, 0, 0, grid.size());
    }
};