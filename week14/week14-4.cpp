//week14-4.cpp Math²Ä5ÃD
class Solution {
public:
    bool checkStraightLine(vector<vector<int>>& coordinates) {
        int x0= coordinates[0][0], y0 = coordinates[0][1];
        int x1= coordinates[1][0], y1 = coordinates[1][1];
        for ( vector<int> p: coordinates) {
            int x = p[0], y = p[1];
            if( (y1-y0)*(x-x0)!= (x1-x0)*(y-y0) )return false;
        }
        return true;
    }
};
