#include<iostream>
#include<map>
#include<string>
#include<vector>
using namespace std;
int main()
{
    map<int,string> m1={   
        {1,"Bhopal"},
        {2,"Indore"},
        {3,"Ujjain"},
        {4,"Jabalpur"}
    };
    map <int,double> m2;
    m2[1]=41.5;
    m2[2]=40.2;
    m2[3]=39.8;
    //Implict Iteratror
    for(auto e:m1)
        cout<<e.first<<"  "<<e.second<<endl;
    
    cout<<m1.at(2)<<endl;
    cout<<m1.count(2)<<endl;
    m1.insert(pair<int,string>(5,"Gwalior"));
    cout<<m1.size()<<endl;
    m1.erase(1);
    //Explicit iterator
    map<int,string>::iterator it;
    for(it=m1.begin();it!=m1.end();it++)
        cout<<it->first<<"  "<<it->second<<endl;

    cout<<endl;
    return 0;
}