//bipertite graph
#include<iostream>
#include<vector>
#include<queue>
#include<list>
using namespace std;

class Graph{
    int V;
    list<int> * l;
public:
    Graph(int V){
        this->V=V;
        l=new list<int> [V];
    }

    void addEdge(int u,int v){
        l[u].push_back(v);
        l[v].push_back(u);
    }

    void print(){
        for(int u=0;u<V;u++){//0,1,2,3,4
            list<int> neighbours=l[u];
            cout<<u<<" : ";
            for(int v:neighbours){
                cout<< v <<" ";
            }
            cout << endl;
        }
    }

    void bfsHelper(int st,vector<bool> &vis){//O(v+E)
        queue<int> q;
        q.push(st);
        vis[0]=true;

        while(q.size()>0){
            int u=q.front();//curr vertex
            q.pop();
            cout << u <<" ";

            list<int> neighbours=l[u];//u-----v
            for(int v : neighbours){
                if(!vis[v]){
                    vis[v]=true;
                    q.push(v);
                }
            }
        }
        cout << endl;
    }

    void bfs(){
        vector<bool> vis(V,false);
        for(int i=0;i<V;i++){
            if(!vis[i]){
                bfsHelper(i,vis);
                cout << endl;
            }
        }
    }

    void dfsHelper(int u,vector<bool> &vis){
        cout << u << " ";
        vis[u]=true;
        list<int> neighbours=l[u];

        for(int v : neighbours){
            if(!vis[v]){
                dfsHelper(v,vis);
            }
        }
    }

    void dfs(){
        vector<bool> vis(V,false);
        for(int i=0;i<V;i++){
            if(!vis[i]){
                dfsHelper(i,vis);//starting pt=i
                cout << endl;
            }
        }
        cout << endl;
    }

    bool isBipertite(){
        queue<int> q;
        vector<bool> vis(V,false);
        vector<int> color(V,-1);

        q.push(0);
        color[0]=0;

        while(q.size()>0){
            int curr=q.front();
            q.pop();
            list<int> neighbors=l[curr];

            for(int v:neighbors){
                if(!vis[v]){
                    vis[v]=true;
                    color[v]=!color[curr];
                    q.push(v);
                }else{
                    if(color[v]==color[curr]){
                        return false;
                    }
                }
            }
        }
        return true;

    }
};

int main(){
    Graph graph(4);

    graph.addEdge(0,1);
    graph.addEdge(0,2);
    graph.addEdge(1,3);
    graph.addEdge(2,3);

    cout << graph.isBipertite() <<endl;//1
    return 0;

}