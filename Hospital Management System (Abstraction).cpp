#include <iostream>
#include <string>
using namespace std;

class MedicalStaff
{
    protected:
    string StaffName;
    int StaffId;

    public:
    MedicalStaff(string name,int id)
    {
        StaffName = name;
        StaffId = id;

    }
    virtual void calculateSalary() = 0;
      

    void displayDetails()
    {
        int total_salary;
        cout <<"=======STAFF DETAILS======"<<endl;
        cout <<"Name: "<<StaffName<<endl;
        cout <<"ID Number: "<<StaffId<<endl;
        
        cout <<"=========================="<<endl;
        
    }
       

};
class Doctor:public MedicalStaff
{
    public:
    Doctor(string name,int id):MedicalStaff( name, id)
    {
        //intialized in parent class
    }
   
    
    void calculateSalary()
    {
        int basic_salary,allowance,total_salary;
        cout <<"Enter Basic Salary of doctor: "<<endl;
        cin >> basic_salary;
        cout <<"Enter allowance of doctor: "<<endl;
        cin >> allowance;

        total_salary = basic_salary + allowance;
        /*cout <<"=======STAFF DETAILS======"<<endl;
        cout <<"Name: "<<StaffName<<endl;
        cout <<"ID Number: "<<StaffId<<endl;
        
        cout <<"=========================="<<endl;*/
        cout <<"Total salary: "<<total_salary<<endl;
        

    }

};
class Nurse:public MedicalStaff
{
    public:
    Nurse(string name,int id):MedicalStaff( name, id)
    {
        //intialized in parent class
    }
    void calculateSalary()
    {
        int basic_salary,overtime_pay,total_salary;
        cout <<"Enter Basic Salary of nurse: "<<endl;
        cin >> basic_salary;
        cout <<"Enter overtime pay of nurse: "<<endl;
        cin >> overtime_pay;

        total_salary = basic_salary + overtime_pay;
        /*cout <<"=======STAFF DETAILS======"<<endl;
        cout <<"Name: "<<StaffName<<endl;
        cout <<"ID Number: "<<StaffId<<endl;
        
        cout <<"=========================="<<endl;*/
        cout <<"Total salary: "<<total_salary<<endl;

    }

};
int main()
{
    
    Doctor doctor1("Ezra",7334);
    Nurse nurse1("kelly",7594);
    doctor1.displayDetails();
    doctor1.calculateSalary();
       
    nurse1.displayDetails();
    nurse1.calculateSalary();
   
    return 0;
}
