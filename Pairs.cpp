#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vi vector<int>
#define vll vector<long long>
#define read(v) for(auto &x:v)cin>>x;
#define print(v) for(auto c:v)cout<<c<<" "; cout<<endl;
#define yes cout << "YES\n"
#define no cout << "NO\n"

class student{
    public:
    string name;
    ll roll;

    student(string name, ll roll){
        this->name = name;
        this->roll = roll;

    }
};

class cmp{
    public:
    bool operator()(student &l, student &r)
    {
         if(l.name == r.name) {
           if(l.roll<r.roll) return true;
           else return false;
        }

        if(l.name>r.name) return true;
        else return false;

       

    }

};

void solve()
{
    priority_queue<student, vector<student>, cmp >pq;
    ll n;
    cin>>n;
    for(ll i=0; i<n; i++){
        string name; ll roll;
    cin>>name>>roll;
    student obj(name, roll);
    pq.push(obj);
    }
    while (!pq.empty())
    {
        cout<<pq.top().name<<" "<<pq.top().roll<<" \n";
        pq.pop();
    }
    
}



int main()
{
    // author@mikail_munshi
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);

    int t=1;
    // cin>>t;
    for(int i=0; i<t; i++){
        solve();
    }
    

    return 0;
}
