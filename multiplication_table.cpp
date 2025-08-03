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

long long n;

bool isSmall(long long ans){
    long long terms = 0;
    for(int i=1; i<=n; i++){   
        terms += min(n, (ans)/i); 
    }
    // cout << terms << endl;
    if(terms<((n*n+1)/2))
        return true; 
    return false;
}


long long binSearch(long long l, long long h){
    while(l<h){
        long long mid = l+(h-l)/2;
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

    long long l = 1,  h = n*n;
    cout << binSearch(l, h);
}
