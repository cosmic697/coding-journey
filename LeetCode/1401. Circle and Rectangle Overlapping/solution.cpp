class Solution {
public:
    int closestPoint(int point, int low, int high) {
        return max(low, min(point, high));
    }
    bool checkOverlap(int radius, int xCenter, int yCenter, int x1, int y1, int x2, int y2) {
        int x  = closestPoint(xCenter, x1, x2);
        int y  = closestPoint(yCenter, y1, y2);

        int dist_x = xCenter-x;
        int dist_y = yCenter-y;

        return dist_x * dist_x + dist_y*dist_y <= radius * radius;
    }
};