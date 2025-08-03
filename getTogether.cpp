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

int n;
vector<int> x;
vector<int> v;

bool isPos(double time){
    double start = -1e9, end = 1e9;
    for(int i=0; i<n; i++){
        double s = x[i]-(time*v[i]);
        double e = x[i]+(time*v[i]);
        start = max(start, s);
        end = min(end, e);
        if(start>end)
                return false;
    }
    return true;
}

double binSearch(double l, double h){
    for(int i=0; i<90; i++){
        double mid = l+(h-l)/2;
        // cout << l << " " << mid << " " << h << endl;
        if(isPos(mid))
            h = mid;
        else
            l=mid+0.00000001; 
    }
    return l;
}

int main() {
    cin >> n;
    x.resize(n);
    v.resize(n);
    for(int i=0; i<n; i++){
        cin >> x[i] >> v[i];
    }
    double l= 0,  h=1e18;
    // cout << "hey\n";
    cout << setprecision(8);
    cout << binSearch(l, h);
}
