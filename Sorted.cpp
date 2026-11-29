#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vi vector<int>
#define vll vector<long long>
#define read(v) for(auto &x:v)cin>>x;
#define print(v) for(auto c:v)cout<<c<<" "; cout<<endl;
#define yes cout<<"YES\n"
#define no cout<<"NO\n"

void solve()
{
    int n;
    cin>>n;
    set<int>v;
    for(int i=0; i<n; i++){
        int data;
        cin>>data;
        v.insert(data);
    }

    print(v);

}

int main()
{
    // author@mikail_munshi
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    int t = 1;
    cin >> t;
    for (int i = 0; i < t; i++)
    {
        solve();
    }
    return 0;
}
