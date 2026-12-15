//List and Array in Containers
#include <iostream>
#include <list>
#include <forward_list>
#include<array>
using namespace std;

int main()
{
    list<int> l = {3,1,2};
    l.push_front(0);
    l.push_back(9);
    l.sort();
    for(int x : l) cout<<x<<" ";
    cout<<endl;
    array<int , 3> a ={7,8,9};
    cout<<"size:"<<a.size()<<", a[1] = "<<a.at(1)<<endl;
}