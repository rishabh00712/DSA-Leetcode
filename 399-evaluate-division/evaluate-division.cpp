class Solution {
public:
    double calculater(unordered_map<string,vector<pair<string,double>>>& eGraph,string cEqu,string eEqu,unordered_set<string>& vis){
        if(cEqu==eEqu){
            return 1.0;
        }
        vis.insert(cEqu);
        for(auto equ : eGraph[cEqu]){
            string nextequ=equ.first;
            double val=equ.second;
            if(vis.find(nextequ)==vis.end()){
                double ans=calculater(eGraph,nextequ,eEqu,vis);
                if(ans!=-1.0){
                    return ans*val;
                }
            }
        }
        return -1.0;
    }
    vector<double> calcEquation(vector<vector<string>>& equations,
                                vector<double>& values,
                                vector<vector<string>>& queries) {
        // 1. build the graph (both directions)
        unordered_map<string, vector<pair<string,double>>> g;
        for (int i = 0; i < equations.size(); i++) {
            const string& a = equations[i][0];
            const string& b = equations[i][1];
            g[a].push_back({b, values[i]});        // a / b = v
            g[b].push_back({a, 1.0 / values[i]});  // b / a = 1 / v
        }

        // 2. answer each query
        vector<double> res;
        for (auto& q : queries) {
            const string& a = q[0];
            const string& b = q[1];
            if (!g.count(a) || !g.count(b)) {      // unknown variable (covers x/x too)
                res.push_back(-1.0);
            } else {
                unordered_set<string> vis;         // fresh visited set per query
                res.push_back(calculater(g, a, b, vis));
            }
        }
        return res;
    }
};