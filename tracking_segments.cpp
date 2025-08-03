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

int n=1, m=1, q=1, ans = -1;
vector<int> prefix(n+1,0);
vector<vector<int>> range(n, vector<int>(2));
vector<int> queries(q);

bool isPos(int ops){
    for(int i=0; i<=n; i++)
        prefix[i] = 0;
    for(int i=0; i<ops; i++)
        prefix[queries[i]]++;
    for(int i=1; i<=n; i++)
            prefix[i]+=prefix[i-1];
    for(int i=0; i<m; i++){
        if(prefix[range[i][1]]-prefix[range[i][0]-1]>(range[i][1]-range[i][0]+1)/2)
                return true;
    }
    return false;
}

int binSearch(int l, int h){
    while(l<=h){
        int mid = l+(h-l)/2;
        // cout << l << " " << mid << " " << h << endl;
        if(isPos(mid)){
            // cout << "oho\n";
            ans = mid;
            h = mid-1;
        }
        else
            l=mid+1; 
    }
    // cout << ans << endl;
    return ans;
}

void result() {
    cin >> n >> m;
    range.resize(m, vector<int>(2));
    for(int i=0; i<m; i++){
        cin >> range[i][0] >> range[i][1];
    }
    prefix.resize(n+1, 0);
    cin >> q;
    queries.resize(q);
    for(int i=0; i<q; i++)
        cin >> queries[i];
    int l= 0,  h=q;
    cout << binSearch(l, h) << endl;
}

int main(){
    int t;
    cin >> t;
    while(t--){
        ans = -1;
        result();
    }
}