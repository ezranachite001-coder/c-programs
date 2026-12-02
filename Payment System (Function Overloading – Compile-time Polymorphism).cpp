#include <iostream>
#include <string>
using namespace std;

class Payment
{
    public:
     void processPayment()
    {
        int bill = 5000, amount;
        cout <<"Pay by cash: "<<endl;
        cin >> amount;
        bill -= amount;
        cout <<"Payment successful! You have ksh " <<bill<< " remaining to pay!"<<endl;
    }
     void processPayment(int amount,int transaction_fee)
    {
        int final_amount;
        
        cout <<"Pay by card: "<<endl;
        
        if(amount <=0)
        {
            cout <<"Payment unsuccessful..Try a valid amount!"<<endl;
        }
        else
        {
            final_amount = amount + transaction_fee;
            cout <<"======Payment succesful======"<<endl;
            cout <<"Total amount =  ksh "<<final_amount<<endl;
        }

        
    }
     void processPayment(int amount,int fee,int discount)
    {
        int final_amount;
        
        cout <<"Pay by mpesa: "<<endl;
       
        if(amount <= 0) 

        {
            cout <<"Payment unsuccessful..Try a valid amount!"<<endl;
        }
         else
        {
            final_amount = amount + fee - discount;
            cout <<"======Payment succesful======"<<endl;
            cout <<"Total amount = ksh "<<final_amount<<endl;
        }

    }
 
};
int main()
{
    Payment p1;
    p1.processPayment();
    p1.processPayment(500,25);
    p1.processPayment(500, 25, 100);
    return 0;
}