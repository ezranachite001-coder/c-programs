#include <iostream>
#include <string>
using namespace std;

class Employee
{
    private:
    string EmployeeName;
    int EmployeeId;
    int BasicSalary;

    public:
    void setEmployeeDetails(string name,int id_no,int salary)
    {
        EmployeeName = name;
        EmployeeId = id_no;
        BasicSalary = salary;
    }
    string getEmployeeName()
    {
        return EmployeeName;
    }
    int getId()
    {
        return EmployeeId;
    }
    int getSalary()
    {
        return BasicSalary;
    }
    int calculateSalary()
    {
        int net_salary;
        net_salary = BasicSalary + 0.10*BasicSalary;
        return net_salary;
    
    }
    void displayEmployeeDetails()
    {
        
        cout <<"======EMPLOYEE DETAILS=========="<<endl;
        cout <<"Name: "<<EmployeeName<<endl;
        cout <<"Id number: "<<EmployeeId<<endl;
        cout <<"Basic Salary: "<<BasicSalary<<endl;
        cout <<"Net Salary: "<<calculateSalary()<<endl;
        cout <<"================================"<<endl;


    }
    
};
int main()
{
    Employee employee1;
    employee1.setEmployeeDetails("ezra",7334,50000);
    employee1.getEmployeeName();
    employee1.getId();
    employee1.getSalary();
    employee1.calculateSalary();
    employee1.displayEmployeeDetails();

    return 0;
}