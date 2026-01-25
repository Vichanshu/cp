#include <bits/stdc++.h>
using namespace std;

using Point = pair<int, int>;

double calculate_euclidean_dist(Point &a, Point &b) {
    return sqrt(pow(a.first - b.first, 2) + pow(a.second - b.second, 2));
}

bool sort_by_x_coord(Point &a, Point &b) {
    return a.first < b.first;
}

bool sort_by_y_coord(Point &a, Point &b) {
    return a.second < b.second;
}

double find_closest_in_strip(vector<Point> &strip_points, double current_min_dist) {
    double min_dist = current_min_dist;
    sort(strip_points.begin(), strip_points.end(), sort_by_y_coord);

    for (int i = 0; i < strip_points.size(); ++i) {
        for (int j = i + 1; j < strip_points.size() && 
             (strip_points[j].second - strip_points[i].second) < min_dist; ++j) {
            
            double dist = calculate_euclidean_dist(strip_points[i], strip_points[j]);
            min_dist = min(min_dist, dist);
        }
    }
    return min_dist;
}

double recursive_closest_pair(vector<Point> &sorted_points, int start_idx, int end_idx) {
    if (end_idx - start_idx <= 2) {
        double min_val = DBL_MAX;
        for (int i = start_idx; i < end_idx; ++i) {
            for (int j = i + 1; j < end_idx; ++j) {
                min_val = min(min_val, calculate_euclidean_dist(sorted_points[i], sorted_points[j]));
            }
        }
        return min_val;
    }

    int mid_idx = (start_idx + end_idx) / 2;
    int mid_x_val = sorted_points[mid_idx].first;

    double min_left = recursive_closest_pair(sorted_points, start_idx, mid_idx);
    double min_right = recursive_closest_pair(sorted_points, mid_idx, end_idx);

    double smallest_dist = min(min_left, min_right);

    vector<Point> central_strip;
    for (int i = start_idx; i < end_idx; ++i) {
        if (abs(sorted_points[i].first - mid_x_val) < smallest_dist) {
            central_strip.push_back(sorted_points[i]);
        }
    }

    return min(smallest_dist, find_closest_in_strip(central_strip, smallest_dist));
}

double solve_closest_pair(vector<Point> &points) {
    sort(points.begin(), points.end(), sort_by_x_coord);
    return recursive_closest_pair(points, 0, points.size());
}

int main() {
    int num_points;
    cin >> num_points;

    vector<Point> point_list(num_points);
    for (int i = 0; i < num_points; ++i) {
        cin >> point_list[i].first >> point_list[i].second;
    }

    double result = solve_closest_pair(point_list);
    
    cout << fixed << setprecision(6) << result << endl;
    return 0;
}