#include<iostream>
#include<queue>
#include<vector>
using namespace std;
class Employee
{
    private:
        int empid;
        string name;
        float salary;
    public:
        Employee(int i,string n,float s):empid(i),name(n),salary(s)
        {}
        float getSalary(){ return salary;}
        void printEmployee()
        {
            cout<<empid<<" "<<name<<" "<<salary<<endl;
        }
};
class compareSalary
{
    public:
        bool operator()(Employee &e1, Employee &e2)
        {
            return e1.getSalary() <e2.getSalary();
        }
};
int main()
{
    priority_queue <Employee,vector<Employee>,compareSalary>pq1;
    pq1.push(*(new Employee(1,"Dilip",45000)));
    pq1.push(*(new Employee(2,"Romesh",15000)));
    pq1.push(*(new Employee(3,"Rajesh",25000)));
    pq1.push(*(new Employee(4,"Aditya",65000)));
    Employee emp=pq1.top();
    emp.printEmployee();
    cout<<endl;
    /*
    priority_queue <int,vector<int>>pq1;
    pq1.push(20);
    pq1.push(50);
    pq1.push(30);
    pq1.push(10);
    cout<<pq1.top();
    cout<<endl;
    */
    /*
    priority_queue <string,vector<string>>pq1;
    pq1.push("Bhopal");
    pq1.push("Indore");
    pq1.push("Jabalpur");
    pq1.push("Ujjain");
    cout<<pq1.top();
    cout<<endl;
    */
    return 0;
}
