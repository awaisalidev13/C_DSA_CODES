#include <iostream>
#include <list>
#include <queue>
using namespace std;

class graph{
    int v;
    list<int>** adj;

    public:
        graph(int v)
        {
            this->v = v;
            adj = new list<int>*[v];

            for(int i=0 ; i<v ; i++)
            {
                adj[i] = nullptr;
            }
        }

        void insertPath(int u, int v)
        {
            adj[u]->push_back(v);
            adj[v]->push_back(u);
        }

        void BFS()
        {
            queue<list<int>> Q;
            bool arr[v] = {false};
            Q.push(adj[0][0]);
            while(!Q.empty())
            {
                
            }
        }

};

 