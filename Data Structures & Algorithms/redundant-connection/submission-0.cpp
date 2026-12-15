class Solution {
public:
vector<int> parent;
vector<int> rnk;
Solution()
{
    parent=vector<int>(1001,1);
    rnk=vector<int>(1001,1);
}
int findPar(int n)
{
    if(n==parent[n])
        return n;
    return parent[n]=findPar(parent[n]);
}
bool Union(int a,int b)
{
    int ua=findPar(a);
    int ub=findPar(b);

    if(ua==ub)
    return false;
    else if(rnk[ua]<rnk[ub])
    {
        parent[ua]=parent[ub];
        rnk[ub]++;
    }
    else
    {
        parent[ub]=parent[ua];
        rnk[ua]++;
    } 

    return true;
}
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        for(int i=1;i<=edges.size();i++)
        {
            parent[i]=i;
        }
        for(auto it:edges)
        {
            if(!Union(it[0],it[1])) return {it[0],it[1]};
        }
        return {};
    }
};
