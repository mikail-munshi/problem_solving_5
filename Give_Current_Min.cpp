#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vi vector<int>
#define vll vector<long long>
#define read(v) for(auto &data:v)cin>>data;
#define print(v) for(auto data:v)cout<<data<<" "; cout<endl;
#define yes cout<<"YES\n"
#define no cout<<"NO\n"
#define endl "\n"

void solve()
{
    
    priority_queue<int, vector<int>,greater<int>>pq;
    int n;
    cin>>n;
    for(int i = 0; i<n; i++){
        int data;
        cin>>data;
        pq.push(data);
    }

    int t;
    cin>>t;

    while(t--){
        int data; 
        cin>>data;
        if(data == 0){
            int x; 
            cin>>x;
            pq.push(x);
            if(!pq.empty()) cout<<pq.top()<<endl;
            else cout<<"Empty"<<endl;
        }
        else if(data == 1){
            if(!pq.empty()) cout<< pq.top()<<endl;
            else
                cout<<"Empty"<<endl;
        }
        else if(data ==2){
            if(!pq.empty())
                pq.pop();
            if(!pq.empty())
                cout<<pq.top()<<endl;
            else
                cout<<"Empty"<<endl;
        }
        else
            cout<<"Empty"<<endl;
        
    }

}



int main()
{
    // author@mikail_munshi
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    int t = 1;
    // cin >> t;
    for (int i = 0; i < t; i++)
    {
        solve();
    }
    return 0;
}
