class Solution {
public:
    typedef long long ll;
    bool check(ll mid, const vector<int>& bat, int n) {
        int m = bat.size();
        ll to = 0;
        for (int j = 0; j < m; j++) {
            to += min((ll)bat[j], mid);
        }
        return to >= 1LL * n * mid;
    }

    long long maxRunTime(int n, vector<int>& bat) {
        ll to = 0;
        for (int x : bat) {
            to += x;
        }
        ll s = 1, e = to / n;
        ll mx = 0;
        while (s <= e) {
            ll mid = s + (e - s) / 2;
            if (check(mid, bat, n)) {
                mx = mid;
                s = mid + 1;
            } else {
                e = mid - 1;
            }
        }
        return mx;
    }
};