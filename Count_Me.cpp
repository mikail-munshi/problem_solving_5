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
    map<string, int> mp;
    string s;
    getline(cin,s);
     
    stringstream ss(s);
    string word;
    vector<string>v;
    string mxword = "";
    int cnt = 0;
    while (ss>>word)
    {
        mp[word]++;
        if(mp[word] == 1) v.push_back(word);
        if(mp[word] >cnt){
        cnt = mp[word];
        mxword = word;
        }
    }
    cout<<mxword<<" "<<cnt<<"\n";
  

}

int main()
{
    // author@mikail_munshi
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    int t = 1;
    cin >> t;
    cin.ignore();
    for (int i = 0; i < t; i++)
    {
        solve();
    }
    return 0;
}

