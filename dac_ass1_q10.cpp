#include <bits/stdc++.h>
using namespace std;

struct Point {
    double x, y;
};

double dist(Point a, Point b) {
    return sqrt((a.x - b.x) * (a.x - b.x) +
                (a.y - b.y) * (a.y - b.y));
}

double bruteForce(vector<Point>& P, int l, int r, pair<Point, Point>& bestPair) {
    double d = 1e18;
    for (int i = l; i <= r; i++) {
        for (int j = i + 1; j <= r; j++) {
            double curr = dist(P[i], P[j]);
            if (curr < d) {
                d = curr;
                bestPair = {P[i], P[j]};
            }
        }
    }
    return d;
}

double stripClosest(vector<Point>& strip, double d, pair<Point, Point>& bestPair) {
    double minD = d;
    sort(strip.begin(), strip.end(),
         [](Point a, Point b) { return a.y < b.y; });

    for (int i = 0; i < strip.size(); i++) {
        for (int j = i + 1; j < strip.size() &&
             (strip[j].y - strip[i].y) < minD; j++) {
            double curr = dist(strip[i], strip[j]);
            if (curr < minD) {
                minD = curr;
                bestPair = {strip[i], strip[j]};
            }
        }
    }
    return minD;
}

double closestUtil(vector<Point>& P, int l, int r, pair<Point, Point>& bestPair) {
    if (r - l <= 3)
        return bruteForce(P, l, r, bestPair);

    int mid = (l + r) / 2;
    Point midPoint = P[mid];

    pair<Point, Point> leftPair, rightPair;
    double dl = closestUtil(P, l, mid, leftPair);
    double dr = closestUtil(P, mid + 1, r, rightPair);

    double d = dl < dr ? (bestPair = leftPair, dl)
                       : (bestPair = rightPair, dr);

    vector<Point> strip;
    for (int i = l; i <= r; i++)
        if (abs(P[i].x - midPoint.x) < d)
            strip.push_back(P[i]);

    return min(d, stripClosest(strip, d, bestPair));
}

int main() {
    vector<Point> P = {
        {9,3}, {2,6}, {15,3}, {5,1},
        {1,2}, {12,4}, {7,2}, {4,7},
        {16,5}, {3,3}, {10,5}, {6,4},
        {14,6}, {8,6}, {11,1}, {13,2}
    };

    sort(P.begin(), P.end(),
         [](Point a, Point b) { return a.x < b.x; });

    pair<Point, Point> bestPair;
    double minDist = closestUtil(P, 0, P.size() - 1, bestPair);

    cout << "Closest pair: ("
         << bestPair.first.x << "," << bestPair.first.y << ") and ("
         << bestPair.second.x << "," << bestPair.second.y << ")\n";

    cout << "Minimum distance: " << minDist << endl;

    return 0;
}

