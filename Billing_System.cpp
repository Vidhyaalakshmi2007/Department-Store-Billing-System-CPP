#include<iostream>
#include<string>
#include<iomanip>
using namespace std;
class Bill
{ private:
       int quantity;
       float price;
       string productname;
       float amount;
 public:
    void getinfo()
    {cin.ignore();
     cout<<"ENTER PRODUCT NAME: ";
     getline(cin,productname);
     cout<<"ENTER QUANTITY: ";
     cin>>quantity;
     cout<<"ENTER PRICE: ";
     cin>>price;
     while(quantity<=0)
     {cout<<"INVALID QUANTITY! ENTER AGAIN: ";
      cin>>quantity;}
    while(price<=0)
     {cout<<"INVALID PRICE! ENTER AGAIN: ";
      cin>>price;}
     amount=quantity*price;}
    float getamt()
    {return amount;}
    void display()
    {cout<<"\n"<<left<<setw(20)<<productname<<"\t"<<setw(8)<<quantity<<"\t"<<setw(8)<<price<<"\t"<<setw(8)<<amount<<endl;}};
int main()
{int n;
cout<<"ENTER NUMBER OF PRODUCTS: ";
cin>>n;
while(n<=0)
{cout<<"INVALID NUMBER OF PRODUCTS! ENTER AGAIN: ";
cin>>n;}
Bill b[n];
float total=0;
float disbill=0;
cout<<"ENTER THE PRODUCT DETAILS ONE BY ONE: "<<endl;
for(int i=0;i<n;i++)
{b[i].getinfo();
total+=b[i].getamt();}
cout<<"**------------------------------BILL------------------------------**"<<endl;
cout<<setw(20)<<"PRODUCT NAME"<<"\t"<<setw(8)<<"QUANTITY"<<"\t"<<setw(8)<<"PRICE"<<"\t"<<setw(8)<<"AMOUNT"<<endl;
for(int i=0;i<n;i++)
{b[i].display();}
cout<<"**----------------------------------------------------------------**"<<endl;
cout<<"TOTAL AMOUNT IN NUMERICALS        ="<<total<<endl;
disbill=total;
if(total>=5000 && total<=10000)
{cout<<"DISCOUNT PERCENTAGE APPLIED      =5%"<<endl;
disbill=total-(5.0/100.0)*total;}
else if(total>10000)
{disbill=total-(10.0/100.0)*total;
cout<<"DISCOUNT PERCENTAGE APPLIED       =10%"<<endl;}
else
cout<<"DISCOUNT NOT APPLICABLE BELOW 5000!"<<endl;
cout<<"FINAL BILL AMOUNT TO BE PAID      ="<<disbill<<endl;
cout<<"**----------------------------------------------------------------**"<<endl;
return 0;
}

