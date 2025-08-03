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

int n, k;
vector<long long > v;

bool isPos(long long ans){
    long long  sum = 0;
    int subs = 1;
    for(int i=0; i<n; i++){
        if(v[i]>ans)
            return false;
        sum+=v[i];
        if(sum>ans){
            sum = v[i];
            subs++;
        }
        if(subs>k)
            return false;
    }
    return true;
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
    cin >> n >> k;
    v.resize(n);
    for(int i=0; i<n; i++){
        cin >> v[i];
    }
    long long l = 0,  h = 1e16;
    // cout << "hey\n";
    // return 0;
    cout << binSearch(l, h);
}
