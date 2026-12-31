class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        // the center node connected to every other nodes
        // looks for common value in 1st and 2nd elemnt in array
        if (edges[0][0] == edges[1][0] || edges[0][0] == edges[1][1]) {
            return edges[0][0];
        }
        
        // if first elements 0th index is not the answer
        // then must be the 1st one is the answer
        // because a node must be connected
        // so if first is not the answer then second one
        return edges[0][1];
    }
};