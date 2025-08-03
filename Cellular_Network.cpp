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
vector<ll> c;
set<ll> t;

bool towerExist(ll city, ll r){
    ll start = city-r;
    ll end = city+r;
    int cities = distance(t.lower_bound(start), t.upper_bound(end));
    if(cities <= 0)
        return false;
    return true;
}

bool isPos(ll r){
    for(int i=0; i<n; i++){
        if(towerExist(c[i], r)==false)
            return false;
    }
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

int main() {
    cin >> n >> m;
    c.resize(n);
    for(int i=0; i<n; i++)
        cin >> c[i];

    int temp;
    for(int i=0; i<m; i++){
        cin >> temp;
        t.insert(temp);
    }
    ll l = 0, h = 1e18;
    cout << binSearch(l, h) << endl;
    
}
