#include<iostream>
#include<array>
using namespace std;
int main()
{
    array<int,3> a1={10,20,30};
    array<float,4> a2={2.5,3.7,1.9,6.2};
    array<int,3> a3=a1;
    array<int,0> a4;
    array<int,3> a5={100,200,300};

    //1. []
    cout<<a1[3]<<endl;
    //2. at()
    try{
    cout<<a1.at(3)<<endl;
    }
    catch(out_of_range e)
    {
        cout<<"Invalid index"<<endl;
    }
    //3. Implicit Iterator | range for loop

    for(auto x : a1)
        cout<<x<<" ";
    cout<<endl;

    //4. Explicit Iterator
    array<int,3>::reverse_iterator it;
    for(it=a1.rbegin();it!=a1.rend();it++)
        cout<<*it<<" ";
    cout<<endl;
    cout<<a1.back()<<endl;
    cout<<a1.front()<<endl;
    cout<<a4.empty()<<endl;
    cout<<a4.size()<<endl;
    cout<<*a1.data()<<endl;
    a1.swap(a5);
    for(auto x : a1)
        cout<<x<<" ";
    cout<<endl;
    for(auto x : a5)
        cout<<x<<" ";
    cout<<endl;

    it=a1.begin();
    *it=11;
    cout<<"Hello";
    cout<<endl;
    return 0;
}