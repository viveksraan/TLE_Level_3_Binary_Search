#include<bits/stdc++.h>
#include<vector>
#include<set>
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

int n, m, r;
vector<vector<int>> v;


bool isPos(int k){
    vector<int> range = {-k, k};
    for(int i=0; i<n; i++){
        range[0] = max(range[0], v[i][0]);
        range[1] = min(range[1], v[i][1]);
        if(range[0]>range[1])
            return false;
        range[0] -= k;
        range[1] += k;
    }
    // cout << "true\n";
    return true;
}


ll binSearch(ll l, ll h){
    while(l<h){
        ll mid = l+(h-l)/2;
        // cout << l << " " << mid << " " << h << endl;
        if(isPos(mid)){
            h = mid;
        }
        else{
            l = mid+1;
        }
    }
    return l;
}

void solve() {
    cin >> n;
    v.resize(n, vector<int>(2));
    for(int i=0; i<n; i++)
        cin >> v[i][0] >> v[i][1];

    int l = 0, h = 1e9;
    cout << binSearch(l, h) << endl;
}

int main(){
    int t;
    cin >> t;
    while(t--)
        solve();
    return 0;
}
