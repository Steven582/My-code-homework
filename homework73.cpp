#include <iostream>
#include <string>
#include <vector>
#include <cstring>
#include <algorithm>

using namespace std;

struct Node {
    unsigned long long cnt;         // 方案数
    unsigned __int128 sum;          // 差值之和
};

int T;
long long L[1005], R[1005];
int S;                              // 当前枚举的数字总和
int digits[20];
Node dp[20][165][165];              // dp[pos][当前和][当前最小差值]
bool vis[20][165][165];

// 数位 DP 函数
Node dfs(int pos, int sum, int min_diff) {
    if (sum > S) return {0, 0}; // 剪枝
    if (pos == 0) {
        if (sum == S) return {1, (unsigned __int128)min_diff};
        return {0, 0};
    }
    
    if (vis[pos][sum][min_diff]) return dp[pos][sum][min_diff];
    vis[pos][sum][min_diff] = true;
    
    Node res = {0, 0};
    for (int d = 0; d <= 9; ++d) {
        int nsum = sum + d;
        if (nsum > S) break;
        
        int nmin = min_diff;
        // 如果 pos > 1，说明当前填的 d 不是整个数字的最后一位，可以作为切分点
        if (pos > 1) {
            nmin = min(nmin, abs(2 * nsum - S));
        }
        
        Node sub = dfs(pos - 1, nsum, nmin);
        res.cnt += sub.cnt;
        res.sum += sub.sum;
    }
    return dp[pos][sum][min_diff] = res;
}

// 计算 <= X 的所有数字中，满足数字和为 S 的贡献之和
unsigned __int128 solve_leq(long long X) {
    if (X < 10) return 0; // 1 位数无法切分
    string str = to_string(X);
    int len = str.length();
    for (int i = 0; i < len; ++i) digits[i] = str[i] - '0';
    
    unsigned __int128 ans = 0;
    
    // 【修正点 1】：枚举所有长度小于 len 的数字
    for (int l = 2; l < len; ++l) {
        for (int d = 1; d <= 9; ++d) {
            int nmin = abs(2 * d - S); // 首位切分
            Node res = dfs(l - 1, d, nmin);
            ans += res.sum;
        }
    }
    
    // 【修正点 2】：枚举长度等于 len，且贴着上限 X 的数字
    int prefix_sum = 0;
    int prefix_min_diff = 165; // 初始设为大于 162 的值
    
    for (int i = 0; i < len; ++i) {
        int d_start = (i == 0) ? 1 : 0; // 最高位不能为 0
        for (int d = d_start; d < digits[i]; ++d) {
            int nsum = prefix_sum + d;
            if (nsum > S) continue;
            
            int nmin = prefix_min_diff;
            if (i < len - 1) { // 不是整个数字的最后一位，可以作为切分点
                nmin = min(nmin, abs(2 * nsum - S));
            }
            
            Node res = dfs(len - 1 - i, nsum, nmin);
            ans += res.sum;
        }
        
        // 继续贴着上限走
        prefix_sum += digits[i];
        if (prefix_sum > S) break;
        if (i < len - 1) {
            prefix_min_diff = min(prefix_min_diff, abs(2 * prefix_sum - S));
        }
        
        // 如果走到了最后一位，且数字和刚好等于 S，把 X 本身的贡献加上
        if (i == len - 1 && prefix_sum == S) {
            ans += prefix_min_diff;
        }
    }
    return ans;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    cin >> T;
    for (int i = 0; i < T; ++i) {
        cin >> L[i] >> R[i];
    }
    
    // 因为有多组测试数据，外层枚举 S，内层统一处理所有的查询
    // 这样可以利用记忆化极大地提高效率
    vector<unsigned __int128> ans(T, 0);
    
    for (S = 1; S <= 162; ++S) {
        memset(vis, 0, sizeof(vis));
        for (int q = 0; q < T; ++q) {
            ans[q] += solve_leq(R[q]) - solve_leq(L[q] - 1);
        }
    }
    
    // 输出 __int128 需要转字符串
    for (int q = 0; q < T; ++q) {
        if (ans[q] == 0) {
            cout << "0\n";
        } else {
            string res;
            while (ans[q] > 0) {
                res += (char)('0' + ans[q] % 10);
                ans[q] /= 10;
            }
            reverse(res.begin(), res.end());
            cout << res << "\n";
        }
    }
    return 0;
}
