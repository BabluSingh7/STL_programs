#include<iostream>
#include<string>
using namespace std;
int main()
{
    char str[]="mysirg";
    string s1="mysirg";
    string s2;
    cout<<s1<<endl;

    string::iterator it;
    for(it=s1.begin();it!=s1.end();it++)
        cout<<*it;
    cout<<endl;

    cout<<s1.at(2)<<endl;
    cout<<s1[2]<<endl;
    cout<<s1.back()<<" "<<s1.front()<<endl;
    cout<<s2.empty()<<endl;
    cout<<s1.length()<<" "<<s1.size()<<" "<<s1.capacity()<<endl;
    s1.append(" services");
    cout<<s1<<endl;
    s1.insert(6," Education");
    cout<<s1<<endl;
    //s1.insert(s1.begin(),'*');
    s2.insert(0,s1,7,9);
    cout<<s2<<endl;
    string s3=s1.substr(2,3);
    cout<<s3<<endl;
    cout<<(int)s1.find("Services")<<endl;
    //s1.erase(7,4);
    //s1.erase(s1.begin()+7,s1.begin()+11);
    s1.replace(0,6,"MySirG");
    cout<<s1<<endl;
    cout<<(s2+s3)<<endl;
    cout<<endl;
    return 0;
}

