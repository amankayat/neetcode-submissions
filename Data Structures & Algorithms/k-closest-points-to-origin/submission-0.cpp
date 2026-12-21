class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
         int x2=0,y2=0;
        priority_queue<pair<double,vector<int>>> pq;
        vector<vector<int>> res;
        for(int i=0;i<points.size();i++){
            int x1 = points[i][0];
            int y1 = points[i][1];
            
            double distance = (sqrt((x1*x1) + (y1*y1)));
            pq.push({distance,{x1,y1}});
            if(pq.size()>k)
            pq.pop();
            
        }
        while(!pq.empty()){
            pair<double,vector<int>> x = pq.top();
            res.push_back(x.second);
            pq.pop();
        }
        return res;
    }
};
