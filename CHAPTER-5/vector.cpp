#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> v;
    v.push_back(30);
    v.push_back(20);
    v.push_back(10);
    v.insert(v.begin() , 5);
    v.pop_back();
    cout<<"Size"<<v.size() <<endl;
    cout<<"Front:"<<v.front()
        <<", Back:"<<v.back()<<endl;
        cout<<"v[1] = "<<v[1]<<endl;
        for(int x : v) cout<<x<<" ";
        cout<<endl;

        return 0;
}