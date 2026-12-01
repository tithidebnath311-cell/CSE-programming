#include <iostream>
#include <stdexcept>
#include<bits/stdc++.h>
using namespace std;
class bankaccount
{
    private:
       double balance;
    public:
         bankaccount(double initialbalance)
         {
             balance = initialbalance;
         }
         void withdraw(double amount)
         {
            if(amount<=0)
            {
                throw invalid_argument("Invalidamount");
            }
            if(amount>balance)
            {
                throw runtime_error("insufficientbalance");
            }
            balance=balance-amount;
            cout<<"Remaining balance: "<<balance<<endl;
         }


};
int main()
{
    bankaccount account(5000);
    double amount;
    cout<<"enter the withdrawal amount:";
    cin>>amount;
    try
    {
        account.withdraw(amount);
    }
    catch(invalid_argument& e)
    {
        cout<<"invalid_argument:"<<e.what()<<endl;
    }
    catch(runtime_error& e)
    {
        cout<<"runtime_error:"<<e.what()<<endl;
    }
    catch(...)
    {
        cout<<"unknown exception!"<<endl;
    }
    return 0;

}

