class Solution {
public:
    vector<int> topoSort(unordered_map<int,vector<int>>& adj,vector<int>& indegree){
        queue<int> que;

        for(int i=0;i<adj.size();i++){
            if(indegree[i]==0){
                que.push(i);
            }
        }
        vector<int> res;
        while(!que.empty()){
            int u=que.front();
            que.pop();
            res.push_back(u);

            for(int &v:adj[u]){
                indegree[v]--;

                if(indegree[v]==0){
                    que.push(v);
                }
            }
            
        }
        return res.size()==adj.size()?res:vector<int>();
    }
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        for(int i=0;i<n;i++){
            if(group[i]==-1){
                group[i]=m++;
            }
        }
        unordered_map<int,vector<int>> itemgroup;
        vector<int> itemdegree(n,0);

        for(int i=0;i<n;i++){
            itemgroup[i]=vector<int>();
        }
        unordered_map<int,vector<int>> graphgroup;
        vector<int> graphdegree(m,0);

        for(int i=0;i<m;i++){
            graphgroup[i]=vector<int>();
        }

        for(int i=0;i<n;i++){
            for(int prev:beforeItems[i]){
                itemgroup[prev].push_back(i);
                itemdegree[i]++;

                if(group[i]!=group[prev]){
                    int prevIteam=group[prev];
                    int currIteam=group[i];

                    graphgroup[prevIteam].push_back(currIteam);
                    graphdegree[currIteam]++;
                }
            }
        }
        vector<int> itemOrder=topoSort(itemgroup,itemdegree);
        vector<int> groupOrder=topoSort(graphgroup,graphdegree);

        unordered_map<int,vector<int>> groupToiteamInorder;
        for(int &item:itemOrder){
            int itemgroup=group[item];
            groupToiteamInorder[itemgroup].push_back(item);

        }
        vector<int> res;

        for(int &group:groupOrder){
            res.insert(res.end(),groupToiteamInorder[group].begin(),groupToiteamInorder[group].end());
        }
        return res;    
    }
};