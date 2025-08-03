#include<bits/stdc++.h>
#include<vector>
#include<set>
#include <numeric>
using namespace std;
# define ll long long
# define ull unsigned long long
# define descending greater<ll> ()
# define Sort(c) sort(c.begin(), c.end()) 
# define RevSort(v) sort(v.begin(), v.end(), greater<ll>())
#define vll vector<ll> 
#define vull vector<ull>
# define MAX_SIZE 100001
# define fl(i, N) for(ll i=0; i<N; i++)
# define fl1(i, N) for(ll i=1; i<=N; i++)
# define endl '\n'

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<ll> v(n);
    for(int i=0; i<n; i++){
        cin >> v[i];
        v[i] = abs(v[i]);
    }
    sort(v.begin(), v.end());
    ll ans = 0;
    for(int i=0; i<n; i++){
        ans += (upper_bound(v.begin(), v.end(), v[i]*2)-1-v.begin()-i);
    }
    cout << ans << endl;
    return 0;
}