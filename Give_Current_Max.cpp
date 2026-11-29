#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vi vector<int>
#define vll vector<long long>
#define read(v) for(auto &x:v)cin>>x;
#define print(v) for(auto c:v)cout<<c<<" "; cout<<endl;
#define yes cout<<"YES\n"
#define no cout<<"NO\n"
#define endl "\n"

class student{
    public:
    string name;
    int roll;
    int marks;

    student(string name, int roll, int marks){
        this->name = name;
        this->roll = roll;
        this->marks = marks;

    }
};

class cmp{
    public:
    bool operator()(student &l, student &r)
    {
         if(l.marks < r.marks) 
         return true;
        else if(l.marks > r.marks) 
        return false;
        
        else{
            if (l.roll > r.roll) 
                return true;
            else
                return false;             
        }
    }

};

void solve()
{
    priority_queue<student, vector<student>, cmp> pq;
        
    int n;
    cin>>n;
    for(int i=0; i<n; i++){
        string name;
        int roll, marks;
        cin>>name>>roll>>marks;
        student obj(name, roll, marks);
        pq.push(obj);
    }

    string name;
    int roll, marks;
    int t;
    cin>>t;

    while(t--){
        int c;
        cin>>c;
        if(c == 0){
            cin>>name>>roll>>marks;
            student obj(name, roll, marks);
            pq.push(obj);
            if(!pq.empty()){
                student top = pq.top();
                cout<<top.name<<" "<< top.roll<<" " <<top.marks<<endl;
            } 
            else{
                cout <<"Empty"<<endl;
            }
        }
        else if(c == 1){
            if(!pq.empty()){
                student top = pq.top();
                cout <<top.name <<" "<<top.roll << " "<<top.marks <<endl;
            } 
            else{
                cout<< "Empty"<<endl;
            }
        }
        else if(c == 2){
            if(!pq.empty()) pq.pop();
            if(!pq.empty()){
                student top = pq.top();
                cout <<top.name <<" "<<top.roll << " "<<top.marks <<endl;
            } 
            else
                cout<<"Empty"<< endl;
        }
        else
            cout <<"Empty"<<endl;
        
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
