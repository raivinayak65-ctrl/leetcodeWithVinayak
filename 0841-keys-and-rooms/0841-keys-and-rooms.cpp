class Solution {
public:
    // void  dfs(int room,vector<vector<int>> rooms,vector<bool>& vis)
    // {
    //     vis[room] = true;
    //     vector<int> key = rooms[room];
    //     for(int i: key)
    //     {
    //         if(vis[i] == false)
    //         {
    //             fun(i,rooms, vis);
    //         }
    //     }
    // }


    void bfs(int r_no, vector<bool> &vis, vector<vector<int>> rooms)
    {
        queue<int>q;
        q.push(0);
        vis[0] = true;
        while(q.size() > 0)
        {
            int top = q.front();
            vector<int > key = rooms[top];
            q.pop();
            for(int i : key)
            {
                if(vis[i] == false)
                {
                    vis[i] = true;
                    q.push(i);
                }
            }
        }
    }



    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int n = rooms.size();
        vector<bool> vis(n, false);
        
        // dfs(0,rooms, vis)
        bfs(0, vis, rooms);

        for(bool i : vis)
        {
            if(!i)
            {
                return false;
            }
        }
        return true;


    }
};