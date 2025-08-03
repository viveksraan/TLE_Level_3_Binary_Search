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

int n, c;
vector<int> v;

bool isPos(int dis){
    int cd = 0;
    int pc = -1e9;
    int cows = c;
    for(int i=0; i<n; i++){
        cd = v[i] - pc;
        if(cd>=dis){
            cows--;
            pc = v[i];
        }
        if(cows==0)
            return true;
    }
    return false;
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

int main() {
    int t;
    cin >> t;
    while(t--){
        cin >> n >> c;
        v.resize(n);
        for(int i=0; i<n; i++){
            cin >> v[i];
        }
        sort(v.begin(), v.end());
        int l = 1,  h = *max_element(v.begin(), v.end()) - *min_element(v.begin(), v.end());
        cout << binSearch(l, h) << endl;
    }
}
