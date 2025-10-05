#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
#include <float.h>

using namespace std;

// Define a structure for Points
struct Point {
    int x, y;
};

// Utility function to calculate the distance between two points
double distance(Point p1, Point p2) {
    return sqrt((p1.x - p2.x) * (p1.x - p2.x) + 
                (p1.y - p2.y) * (p1.y - p2.y));
}

// Brute-force method for small sets of points
double bruteForce(vector<Point>& points, int left, int right) {
    double minDist = DBL_MAX;
    for (int i = left; i < right; ++i) {
        for (int j = i + 1; j < right; ++j) {
            double dist = distance(points[i], points[j]);
            if (dist < minDist)
                minDist = dist;
        }
    }
    return minDist;
}

// Sort points according to y-coordinates in the strip and find minimum distance in strip
double stripClosest(vector<Point>& strip, double d) {
    double minDist = d;

    // Sort strip by y-coordinate
    sort(strip.begin(), strip.end(), [](Point p1, Point p2) { return p1.y < p2.y; });

    // Compare each point with others within the distance d
    for (size_t i = 0; i < strip.size(); ++i)
        for (size_t j = i + 1; j < strip.size() && (strip[j].y - strip[i].y) < minDist; ++j)
            minDist = min(minDist, distance(strip[i], strip[j]));

    return minDist;
}

// Main recursive function to find the closest distance
double closestUtil(vector<Point>& points, int left, int right) {
    if (right - left <= 3)  // If 3 or fewer points, use brute-force approach
        return bruteForce(points, left, right);

    // Find the middle point
    int mid = left + (right - left) / 2;
    Point midPoint = points[mid];

    // Recursively find the smallest distance in left and right halves
    double dLeft = closestUtil(points, left, mid);
    double dRight = closestUtil(points, mid, right);

    // Find the smaller distance of the two halves
    double d = min(dLeft, dRight);

    // Build a strip array with points close to the middle line (within d distance)
    vector<Point> strip;
    for (int i = left; i < right; ++i)
        if (abs(points[i].x - midPoint.x) < d)
            strip.push_back(points[i]);

    // Find the closest points in the strip
    return min(d, stripClosest(strip, d));
}

// Wrapper function to sort points and initiate recursive search
double closestPair(vector<Point>& points) {
    // Sort points according to x-coordinates
    sort(points.begin(), points.end(), [](Point p1, Point p2) { return p1.x < p2.x; });

    // Use the recursive function to find the closest pair distance
    return closestUtil(points, 0, points.size());
}

int main() {
    vector<Point> points = {{2, 3}, {12, 30}, {40, 50}, {5, 1}, {12, 10}, {3, 4}};
    cout << "The smallest distance is " << closestPair(points) << endl;
    return 0;
}
