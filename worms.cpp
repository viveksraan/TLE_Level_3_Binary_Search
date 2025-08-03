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

bool isSmall(int ans){
    if(v[ans]<queries)
        return true;
    return false; 
}


int binSearch(int l, int h){
    while(l<h){
        int mid = l+(h-l)/2;
        // cout << l << " " << mid << " " << h << endl;
        if(isSmall(mid)){
            l = mid+1;
        }
        else{
            h = mid;
        }
    }
    return l;
}

int main() {
    cin >> n;
    v.resize(n+1);
    for(int i=0; i<=n; i++){
        if(i==0)
            v[i] = 0;
        else{
            cin >> v[i];
            v[i]+=v[i-1];
        }

    }

    int l = 1,  h = n;
    int m;
    cin >> m;
    for(int i=0; i<m; i++){
        cin >> queries;
        cout << binSearch(l, h) << endl;
    }
}
