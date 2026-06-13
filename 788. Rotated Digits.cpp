#include<bits/stdc++.h>
using namespace std;

bool isokay(int n){
    bool ok = false;
    while(n){
        int digit = n % 10;
        if(digit == 3 || digit == 4 || digit == 7){
            return false;
        }
        if(digit == 2 || digit == 5 || digit == 6 || digit == 9){
            ok = true;
        }
        n /= 10;
    }
    return ok;
}

int main()
{
    int n;
    cin >> n;

    int cnt = 0;
    for(int i=1;i<=n;i++){
        if(isokay(i)){
            cnt++;
            cout << i << endl;
        }
    }
    cout << cnt << endl;
    return cnt;
}
