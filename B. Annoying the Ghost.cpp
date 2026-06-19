#include<bits/stdc++.h>
using namespace std;

#define     IOS             ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
#define     int              long long
#define     endl            "\n"
#define     PI               acos(-1.0)
#define     IN              freopen("input.txt",'r',stdin)

const int MOD = 1e9+7;
const int INF = 2e5+5;
const int N = 205;

int BIGMOD(int b, int p)
{
    int ans = 1 % MOD, x = b % MOD;
    while(p){
        if(p&1)ans = (ans * x)%MOD;
        x = (x*x)%MOD;
        p >>= 1LL;
    }
    return ans;
}

void solve();
int32_t main()
{
    IOS;
    cout << fixed << setprecision(10);
    int _ = 1;
    cin >> _;
    while(_--) solve();
    return 0;
}

void solve()
{
    int n;
    cin >> n;
    int a[n], c[n];
    for(int i=0;i<n;i++){
        cin >> a[i];
        c[i] = a[i];
    }
    int b[n];
    for(int i=0;i<n;i++){
        cin >> b[i];

    }
    sort(a, a+n);
    sort(b, b+n);
    bool done = false;
    for(int i=0;i<n;i++){
        if(a[i] > b[i]){
            cout << "-1\n";
            done = true;
        }
    }
    if(!done){
        int cnt = 0;
        for(int i=0;i<n-1;i++){
            int ok = 0;
            for(int j=0;j<n-i-1;j++){
                if(c[j] > c[j+1]){
                    swap(c[j], c[j+1]);
                    cnt++;
                    ok = 1;
                }
            }
            if(ok == 0){
                break;
            }
        }
        cout << cnt << endl;
        for(int i=0;i<n;i++){
            cout << c[i] << "\t";
        }
        cout << endl;
    }
}

///Must see the constraints range
///Calculate the Time
