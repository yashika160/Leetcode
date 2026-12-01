class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int n = rooms.size();

        vector<bool> vis(n, false);
        queue<int> q;

        q.push(0);
        vis[0] = true;

        int count = 1;

        while(!q.empty()) {
            int curr = q.front();
            q.pop();

            for(int it : rooms[curr]) {
                if(!vis[it]) {
                    vis[it] = true;
                    count++;
                    q.push(it);
                }
            }
        }

        return count == n;
    }
};