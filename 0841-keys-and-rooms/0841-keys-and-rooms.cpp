class Solution {
public:
    void  fun(int room,vector<vector<int>> rooms,vector<bool>& vis)
    {
        vis[room] = true;
        vector<int> key = rooms[room];
        for(int i: key)
        {
            if(vis[i] == false)
            {
                fun(i,rooms, vis);
            }
        }
    }



    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int n = rooms.size();
        vector<bool> vis(n, false);
        
        fun(0,rooms, vis);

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