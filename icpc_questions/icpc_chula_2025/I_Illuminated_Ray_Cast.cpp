#include <bits/stdc++.h>
using namespace std;


#include <bits/stdc++.h>
using namespace std;

struct FastIO {
    static const int BUFSIZE = 1 << 20;
    int idx, size;
    char buf[BUFSIZE];
    FastIO() : idx(0), size(0) {}
    inline char read() {
        if (idx >= size) {
            size = fread(buf, 1, BUFSIZE, stdin);
            idx = 0;
            if (size == 0) return EOF;
        }
        return buf[idx++];
    }
    template<typename T>
    bool readInt(T &out) {
        char c;
        T sign = 1;
        T num = 0;
        c = read();
        if (c == EOF) return false;
        while (c != '-' && (c < '0' || c > '9')) {
            c = read();
            if (c == EOF) return false;
        }
        if (c == '-') {
            sign = -1;
            c = read();
        }
        for (; c >= '0' && c <= '9'; c = read())
            num = num * 10 + (c - '0');
        out = num * sign;
        return true;
    }
} fastio;


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr); 
    
    int t;
    fastio.readInt(t);
    string output;
    output.reserve(t * 4); 

    const long double EPS = 1e-12;

    while (t--) {
        int n;
        fastio.readInt(n);
        vector<long double> h(n + 1);
        for (int i = 1; i <= n; i++) {
            long long temp;
            fastio.readInt(temp);
            h[i] = temp;
        }

        long long tx_i, ty_i;
        fastio.readInt(tx_i);
        fastio.readInt(ty_i);

        long double tx = tx_i, ty = ty_i;
        long double m = ty / tx;

        int visible = 0;
        long double maxAdj = -1e30L;

        for (int i = 1; i <= n; i++) {
            long double adj = h[i] - m * i;
            if (adj > maxAdj + EPS) {
                visible++;
                maxAdj = adj;
            }
        }

        output.append(to_string(visible));
        output.push_back('\n');
    }

    cout << output;
    return 0;
}

