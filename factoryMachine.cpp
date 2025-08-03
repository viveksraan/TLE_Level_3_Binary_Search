#include<bits/stdc++.h>
#include<vector>
#include<set>
using namespace std;
// # define ll long long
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

int m, p;
vector<long long> t;

bool isPos(long long ans){
    long long tot = 0;
    for(int i=0; i<m; i++){
        tot += (ans)/t[i];
        if(tot>=p)
            return true;
    }
    if(tot>=p)
        return true;
    return false;
}


long long binSearch(long long l, long long h){
    while(l<h){
        long long mid = l+(h-l)/2;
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
    cin >> m >> p;
    t.resize(m);
    for(int i=0; i<m; i++){
        cin >> t[i];
    }

    long long l = 0,  h = 1e18;
    cout << binSearch(l, h);
}
