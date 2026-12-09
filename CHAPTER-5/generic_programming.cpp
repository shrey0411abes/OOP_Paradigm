#include <bits/stdc++.h>
using namespace std;
template<typename T>
void swapValues(T &a , T &b)
{
    T temp = a ;
    a = b;
    b = temp ;

}

int main()
{
    int x = 5 ; 
    int y = 9;
    string s1 = "C++" , s2 = "STL";
    swapValues(x,y);
    swapValues(s1,s2);
    cout<< x <<" "<< y <<endl;
    cout<< s1 <<" "<< s2 <<endl;

    return 0;
}