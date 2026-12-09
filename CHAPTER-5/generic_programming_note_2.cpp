#include <bits/stdc++.h>
using namespace std;
template<class T>
class Box
{
    T value;
    public:
    Box(T v) :  value(v){}
    T get() {return value;}
    void show();
    
};

template <class T>
void Box<T>::show()
{
    cout<<"Box holds: "<<value<<endl;
}

int main()
{
    Box<int> b1(42);
    Box<string> b2("Hello");
    b1.show() ;
    b2.show();
    cout<<b1.get() + 0 <<endl;

    return 0;
}