#include<iostream>
#include<fstream>
#include<windows.h>
using namespace std;
struct bankmanagementsystem
{
    string fname,lname, p_no, address, cnic;
    int amount;
    bankmanagementsystem():fname(""), lname(""), p_no(""), address(""), cnic(""), amount(0){

    }
    void welcome(){
        cout<<"welcome to my banking"<<endl;
 } 
    void info(){
        cout<<"please enter your first name: \n"; 
        cin>>fname;
        cout<<"please enter your last name:\n "; 
        cin>>lname;
        cout<<"please enter your phone number: \n"; 
        cin>>p_no;
        cout<<"please enter your address: \n"; 
        cin>>address;
        cout<<"please enter your cnic: \n"; 
        cin>>cnic;
 }
     void display(){
        cout<<" your first name is: " <<fname <<endl; 
        cout<<" your last name is: "<<lname <<endl;
        cout<<" your phone number is: "<<p_no <<endl;
        cout<<" your address is: " <<address <<endl; 
        cout<<" your cnic is: "<<cnic <<endl; 
         cout<<" your amount is : "<<amount <<endl;
     }
};
int main() {
   int key;
   bankmanagementsystem b;
    do
   {
   b.welcome();
   cout<<"please choose one option from below menu \n ";
   cout<<"1. Account Open \n 2.Deposit Amount\n 3.Withdrawl Amount\n 4. Check balance \n ";
   cout<<"5. Exit \n";
      cin>>key;
      if (key==1)
      {
        b.info();
        ofstream f("E:\\Bank management system\\Reg_user.txt", ios::app);
        f.write((char*)&b,sizeof(b));
        f.close();
        b.display();
        Sleep(3000);
        system("cls");
      }
      else if(key==2) {
        string nm;
        int am=0;
        cout<<"enter your first name \n";
        cin>>nm;
        ifstream a("E:\\Bank management system\\Reg_user.txt");
        while (a.read((char*)&b,sizeof(b)))
        {
           if(nm==b.fname){
            ofstream("E:\\Bank management system\\Reg_user1.txt", ios::app);
            cout<<"name of account holder is" <<b.fname << " "<<b.lname <<endl;
            cout<<"current amount is "<<b.amount<<endl;
            cout<<"enter your new amount\n ";
            cin>>am;
            b.amount+=am;
            cout<<"name of account holder is" <<b.fname << " "<<b.lname <<endl;
            cout<<"current amount is "<<b.amount<<endl;
            f.write((char*)&b, sizeof(b));
            ifstream a("E:\\Bank management system\\Reg_user.txt");
            while (a.read((char*)&b,sizeof(b)))
            {
                 if(nm!=f.name){
                   f.write((char*)&b, sizeof(b)); 
                 }
            }
            f.close();
           }
           else{
             cout<<"computer is either searching or wasnt able to find your acc\n ";
           }
        }
        Sleep(3000);
        system("cls");
        a.close();
        remove("E:\\Bank management system\\Reg_user.txt");
        remove("E:\\Bank management system\\Reg_user1.txt");
      }
     else if(key==3){
        string nm;
        int am=0;
        cout<<"enter your first name\n";
        cin>>nm;
        ifstream a("E:\\Bank management system\\Reg_user.txt");
        while (a.read((char*)&b,sizeof(b)))
        {
           if(nm==b.fname){
            ofstream("E:\\Bank management system\\Reg_user1.txt", ios::app);
            cout<<"name of account holder is" <<b.fname << " "<<b.lname <<endl;
            cout<<"current amount is "<<b.amount<<endl;
            c:
            cout<<"enter your new amount \n";
            cin>>am;
            if(am<b.amount)
            {
                b.amount-=am;
            }
            else{
                cout<<"the amount  you want to withdraw is more than your amount\n";
                goto c;
            }
            cout<<"name of account holder is" <<b.fname << " "<<b.lname <<endl;
            cout<<"current amount is "<<b.amount<<endl;
            f.write((char*)&b, sizeof(b));
            ifstream a("E:\\Bank management system\\Reg_user.txt");
            while (a.read((char*)&b,sizeof(b)))
            {
                 if(nm!=f.name){
                   f.write((char*)&b, sizeof(b)); 
                 }
            }
            f.close();
           }
           else{
             cout<<"computer is either searching or wasnt able to find your acc\n ";
           }
        }
        Sleep(3000);
        system("cls");
        a.close();
        remove("E:\\Bank management system\\Reg_user.txt");
        remove("E:\\Bank management system\\Reg_user1.txt");
     }
      else if(key==4){
        string nm;
        cout<<"enter your first name\n ";
        cin>>nm;
        ifstream a("E:\\Bank management system\\Reg_user.txt");
        while (a.read((char*)&b,sizeof(b)))
        {
           if(nm==b.fname){
            cout<<"name of account holder is" <<b.fname << " "<<b.lname <<endl;
            cout<<"current amount is "<<b.amount<<endl;
           }
           else {
             cout<<"computer is either searching or wasnt able to find your acc \n";
           }
        }
        Sleep(3000);
        system("cls");
        a.close();
      } 
   } while (key!=5);
   system("cls");
   b.welcome();
   cout<<"thank you for visiting our bank management system";
}
