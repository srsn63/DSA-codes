#include <bits/stdc++.h>
using namespace std;
double dist(pair<int, int> p1, pair<int, int> p2)
{
    double ck = (p1.first - p2.first) * (p1.first - p2.first) + (p1.second - p2.second) * (p1.second - p2.second);
    return sqrt(ck);
}
double bfrc(vector<pair<int, int>> &points, int left, int right)
{
    double mindist = DBL_MAX;
    for (int i = left; i < right; i++)
    {
        for (int j = i + 1; j < right; j++)
        {
            double ds = dist(points[i], points[j]);
            mindist = min(mindist, ds);
        }
    }
    return mindist;
}
double stripCLOSEST(vector<pair<int, int>> &strip, double d)
{
    double mindist = d;
    sort(strip.begin(), strip.end());
    for (int i = 0; i < strip.size(); i++)
    {
        for (int j = i + 1; j < strip.size() && (strip[j].second - strip[i].second) < mindist; j++)
        {
            mindist = min(mindist, dist(strip[i], strip[j]));
        }
    }
    return mindist;
}
double closestUtil(vector<pair<int, int>> &points, int left, int right)
{
    if (right - left <= 3) // if 3 or fewer points use brute force approach - - -
    {
        return bfrc(points, left, right);
    }
    int mid = (left) + (right - left) / 2;
    auto midpoint = points[mid];
    double dleft = closestUtil(points, left, mid);
    double dright = closestUtil(points, mid, right);
    double d = min(dleft, dright);
    vector<pair<int, int>> Strip;
    for (int i = left; i < right; i++)
    {
        if (abs(points[i].first - midpoint.first) < d)
            Strip.push_back(points[i]);
    }
    return min(d, stripCLOSEST(Strip, d));
}
double closestPair(vector<pair<int, int>> &points)
{
    sort(points.begin(), points.end());
    return closestUtil(points, 0, points.size());
}
int main()
{
    vector<pair<int, int>> points = {{2, 3}, {12, 30}, {40, 50}, {5, 1}, {12, 10}, {3, 4}};
    cout << " smallest distance is " << closestPair(points) << endl;
    ;
}