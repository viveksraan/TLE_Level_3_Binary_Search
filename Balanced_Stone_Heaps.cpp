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

int n, queries;
vector<int> v;
vector<int> tv;
vector<int> extra;

bool isPos(int ans){
    tv = v;
    fill(extra.begin(), extra.end(), 0);

    for(int i=n; i>=1; i--){
        // cout << i << " as potential is " << tv[i]+extra[i] <<  endl;
        if(tv[i]+extra[i]<ans){
            // cout << "failed on i = " << i << " as potential is " << tv[i]+extra[i] <<  endl;
            return false;
        }
        int surplus = (tv[i]-max(0, ans-extra[i]))/3;
        if(i>=3)
            extra[i-2] += surplus*2;
        if(i>=3)
            extra[i-1] += surplus;
    }
        return true;
}



int binSearch(int l, int h){
    while(l<h){
        int mid = l+(h-l+1)/2;
        // cout << l << " " << mid << " " << h << endl;
        if(isPos(mid)){
            l = mid;
        }
        else{
            h = mid-1;
        }
    }
    return l;
}

void solve() {
    cin >> n;
    v.resize(n+1);
    tv.resize(n+1);
    extra.resize(n+1);
    for(int i=1; i<=n; i++){
            cin >> v[i];
    }

    int l = 1,  h = 1e9;
    cout << binSearch(l, h) << endl;
}

int main(){
    int t;
    cin >> t;
    while(t--){
        solve();
    }
}