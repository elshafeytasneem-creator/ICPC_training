#include <bits/stdc++.h>
using namespace std;

#define F first
#define S second 
#define ll long long 
#define vll vector<long long> 
#define pub push_back 
#define pop pop_back 
#define all(v) (v).begin(), (v).end()
#define rall(v) (v).rbegin(), (v).rend()
#define fl(i,x,n) for (ll i = x; i < n; i++)
#define nl "\n"
#define input(x,v) for(auto &x:v)cin>>x;
const ll INF = 1e18;
const ll MOD = 1e9 + 7;
ll n,k;
vll a,pref,suff;


ll chk(ll n){
    ll sum=0;
    fl(i,1,n+1){
        pref[i]=max(0LL,pref[i-1])+a[i];
        sum=max(sum,pref[i]);
    }
    suff[n+1]=0;
    for(ll i=n;i>=1;i--){
        suff[i]=max(suff[i+1],0LL)+a[i];
    }
    return sum;
}

void solve(){
    cin>>n>>k;
    string s;cin>>s;
   a.assign(n+1, 0);
pref.assign(n+1, 0);
suff.assign(n+2, 0);

     for(ll i=1;i<=n;i++) cin>>a[i];
    ll pos=-1;
    fl(i,1,n+1){
        if(s[i-1]=='0'){
            a[i]=-INF;
            pos=i;
        }
    }
    ll p=chk(n);
    if(p>k||(pos==-1&&p!=k)){
        cout<<"NO"<<nl;return;
    }
cout<<"YES"<<nl;
   if (pos == -1) {
        for (ll i = 1; i <= n; i++) cout << a[i] << " ";
        cout << nl;
        return;
    }
    a[pos]=k - max(0LL, pref[pos-1]) - max(0LL, suff[pos+1]);
    for(ll i=1;i<=n;i++){
        cout << a[i] << " ";
    }
    cout<<nl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll t=1;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}


