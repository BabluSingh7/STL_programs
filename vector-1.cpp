#include<iostream>
#include<vector>
using namespace std;

int main()
{
    vector <int> v1={10,30,50,40,20};
    vector <int> v2;
    //1.  [] no bound checking
    for(int i=0;i<=3;i++)
        cout<<v1[i]<<" ";
    cout<<endl;
    //2. at() with bound checking
    for(int i=0;i<=3;i++)
        cout<<v1.at(i)<<" ";
    cout<<endl;
    //3. implicit iterator
    for(auto x:v1)
        cout<<x<<" ";
    cout<<endl;
    //4. explicit iterator
    vector<int>::reverse_iterator it;
    for(it=v1.rbegin();it!=v1.rend();it++)
    { 
        *it=*it+5;
        cout<<*it<<" ";
    }
    cout<<endl;
    cout<<v1.empty()<<endl;

    v1.push_back(70);
    cout<<v1.size()<<endl;
    cout<<v1.capacity()<<endl;

    v1.pop_back();
    v1.shrink_to_fit();
    cout<<v1.size()<<endl;
    cout<<v1.capacity()<<endl;

    v1.insert(v1.end()-1,{80,81,82});
    v1.emplace(v1.begin()+1,90);
    v1.emplace_back(60);
    for(auto x:v1)
        cout<<x<<" ";
    cout<<endl;

    v2.insert(v2.begin(),v1.begin()+1,v1.begin()+6);
    for(auto x:v2)
        cout<<x<<" ";
    cout<<endl;

    v1.erase(v1.begin()+1,v1.end()-1);
    for(auto x:v1)
        cout<<x<<" ";
    cout<<endl;

    cout<<endl;
    return 0;
}

