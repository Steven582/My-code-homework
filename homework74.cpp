#include <bits/stdc++.h>
using namespace std;

struct Node {
    int r;       // 右端点，左端点作为 map 的 key
    int color;   // 所属火车编号，0 表示尚未分配
};

int A, B, Q;
vector<int> cnt;     // cnt[i] 火车 i 当前载客人数
vector<int> dir;     // dir[i] 方向：1 从首都出发，0 进入首都
vector<char> active; // active[i] 是否处于正常运输状态

set<int> activeCars;              // 当前正常运输且人数 > 0 的火车
set<pair<int,int>> maxSet;        // (-cnt, id)，用于查询人数最多且编号最小
long long sumOut = 0;             // 当前正常运输且方向为 1 的总人数

map<int, Node> mp;                // 人员颜色区间 ODT，key 为左端点
unordered_map<int, set<int>> colorKeys; // 每个火车拥有的区间左端点

void removeActive(int c) {
    auto it = activeCars.find(c);
    if (it != activeCars.end()) {
        activeCars.erase(it);
        maxSet.erase({-cnt[c], c});
        if (dir[c] == 1) sumOut -= cnt[c];
    }
}

void addActive(int c) {
    if (active[c] && cnt[c] > 0 && activeCars.find(c) == activeCars.end()) {
        activeCars.insert(c);
        maxSet.insert({-cnt[c], c});
        if (dir[c] == 1) sumOut += cnt[c];
    }
}

// 把 pos 所在区间拆开，返回左端点为 pos 的迭代器
map<int, Node>::iterator split(int pos) {
    if (pos > B + 1) return mp.end();

    auto it = mp.upper_bound(pos);
    if (it == mp.begin()) return mp.end();
    --it;

    if (it->first == pos) return it;
    if (pos > it->second.r) return mp.end();

    int l = it->first;
    int r = it->second.r;
    int c = it->second.color;

    it->second.r = pos - 1;
    mp[pos] = {r, c};
    colorKeys[c].insert(pos);

    return mp.find(pos);
}

// 尝试合并 key 所在区间与前后同色区间
void mergeAt(int key) {
    auto it = mp.find(key);
    if (it == mp.end()) return;

    int c = it->second.color;

    // 向后合并
    while (true) {
        auto nit = next(it);
        if (nit != mp.end() && nit->second.color == c &&
            it->second.r + 1 == nit->first) {
            it->second.r = nit->second.r;
            colorKeys[c].erase(nit->first);
            mp.erase(nit);
        } else {
            break;
        }
    }

    // 向前合并
    while (it != mp.begin()) {
        auto pit = prev(it);
        if (pit->second.color == c && pit->second.r + 1 == it->first) {
            pit->second.r = it->second.r;
            colorKeys[c].erase(it->first);
            mp.erase(it);
            it = pit;
        } else {
            break;
        }
    }
}

// 将人员区间 [l, r] 的颜色改为 color
void assignRange(int l, int r, int color) {
    if (l > r) return;

    auto itr = split(r + 1);
    auto itl = split(l);

    for (auto it = itl; it != itr; ++it) {
        int len = it->second.r - it->first + 1;
        int c = it->second.color;

        removeActive(c);
        cnt[c] -= len;
        addActive(c);

        colorKeys[c].erase(it->first);
    }

    mp.erase(itl, itr);

    removeActive(color);
    cnt[color] += r - l + 1;
    mp[l] = {r, color};
    colorKeys[color].insert(l);
    addActive(color);

    mergeAt(l);
}

// 将火车 i 上的所有人员全部转到火车 t
void changeColorAll(int i, int t) {
    vector<int> keys(colorKeys[i].begin(), colorKeys[i].end());

    for (int key : keys) {
        auto it = mp.find(key);
        if (it == mp.end() || it->second.color != i) continue;

        int len = it->second.r - it->first + 1;

        cnt[i] -= len;
        cnt[t] += len;

        colorKeys[i].erase(key);
        it->second.color = t;
        colorKeys[t].insert(key);

        mergeAt(key);
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> A >> B >> Q;

    cnt.assign(A + 1, 0);
    dir.assign(A + 1, 1);
    active.assign(A + 1, true);

    // 0 号颜色表示尚未分配的人员
    cnt[0] = B;
    active[0] = false;

    mp[1] = {B, 0};
    colorKeys[0].insert(1);

    while (Q--) {
        int type;
        cin >> type;

        if (type == 1) {
            int r, s, t, u;
            cin >> r >> s >> t >> u;

            if (activeCars.count(r)) removeActive(r);

            active[r] = true;
            dir[r] = u;

            if (cnt[r] > 0) addActive(r);

            assignRange(s, t, r);
        } else if (type == 2) {
            int r, s, t;
            cin >> r >> s >> t;

            vector<int> src;

            auto it = activeCars.lower_bound(r);
            while (it != activeCars.end() && *it <= s) {
                if (*it != t) src.push_back(*it);
                ++it;
            }

            // 目标火车 t 作为接收方，恢复为正常运输状态
            if (activeCars.count(t)) removeActive(t);
            active[t] = true;
            if (cnt[t] == 0) dir[t] = 1;

            for (int i : src) {
                if (activeCars.count(i)) removeActive(i);
                active[i] = false;

                if (dir[i] == dir[t]) {
                    changeColorAll(i, t);
                }
            }

            if (cnt[t] > 0) addActive(t);
        } else if (type == 3) {
            int u, v, w;
            cin >> u >> v >> w;

            // 如果改成的是空车，默认从首都出发
            if (cnt[w] == 0) {
                if (activeCars.count(w)) removeActive(w);
                active[w] = true;
                dir[w] = 1;
            }

            assignRange(u, v, w);
        } else if (type == 4) {
            int c;
            cin >> c;

            if (c == 0) {
                cout << sumOut << '\n';
            } else {
                if (active[c]) cout << cnt[c] << '\n';
                else cout << 0 << '\n';
            }
        } else if (type == 5) {
            if (maxSet.empty()) {
                cout << 0 << '\n';
            } else {
                cout << maxSet.begin()->second << '\n';
            }
        }
    }

    return 0;
}
