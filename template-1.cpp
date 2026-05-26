#include<iostream>
using namespace std;
template <typename X>
X big(X a,X b)
{
    if(a>b)
        return a;
    else
        return b;
}

int main()
{
    int x=big(3,4);
    float y=big(3.5f,1.2f);
    cout<<x<<endl;
    cout<<y<<endl;
    return 0;

}
