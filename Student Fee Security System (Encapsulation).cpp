#include <iostream>
#include <string>
using namespace std;

class Student
{
    private:
    string StudentName;
    int AdmissionNumber;
    int FeeBalance;

    public:
    Student(string name,int adm_number,int balance)
    {
        StudentName = name;
        AdmissionNumber = adm_number;
        FeeBalance = balance;

    }

    string getname()
    {
        return StudentName;
    }
    int getAdmissionNumber()
    {
        return  AdmissionNumber;

    }
    int getbalance()
    {
        return FeeBalance;
    }
    
    void inputStudentData()
    {
        cout <<"============Student Data=========="<<endl;
        cout <<"Name: "<< StudentName<<endl;
        cout <<"Admission number: "<<AdmissionNumber<<endl;
        cout <<"Fee balance: "<<FeeBalance <<endl;
        
    }
    void makePayment()
    {
        int amount_paid;
        cout <<"Enter the amount you would like to pay?" ;
        cin >> amount_paid;
        if(amount_paid <= 0)
        {
            cout <<"Payment not successful,Try a valid amount!"<<endl;
        }
        else
        {
            cout <<"Payment successful!"<<endl;
            FeeBalance =  FeeBalance-amount_paid;

        }  
        
    }
      void displaystatus()
    {
        cout <<"============Student Data=========="<<endl;
        cout <<"Name: "<< StudentName<<endl;
        cout <<"Admission number: "<<AdmissionNumber<<endl;
        cout <<"Fee balance: "<<FeeBalance <<endl;
        cout <<"==================================="<<endl;

        
    }


};
int main()
{
    Student student1("Ezra",7334,5000);
    student1.inputStudentData();
    student1.makePayment();
    student1.displaystatus();

    return 0;
}
