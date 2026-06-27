#include<bits/stdc++.h>
#define nl "\n"
#define ll long long
#define yes cout<<"YES"<<nl
#define no cout<<"NO"<< nl 
#define r0 return 0 ;
#define cin_arr for(int i = 0 ; i < n ; i++) { cin >> arr[i] ; }
#define cout_arr for(int i = 0 ; i < n ; i++) { cout << arr[i] << nl ; }
using namespace std;
void fastcode(void) {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
}
class employee{
    private :
    string name ; 
    int age ;                                  // class employee
    string address ;
    double salary ;   // data methods : 1- data members = private ,,, 2- methods = public
    public :
    /*constructor -> special type of functions it,s name = class name && no return type && couldn,t be called in main*/
    /*any object has it,s constructor but when we initailize one the def constructor is deleted*/
    employee(){                 // default constructor ,,, constructor overloading
        name = "hhh" ;
        salary = 1000 ;
        age = 25 ;
    }
    employee (string _name , int _age , double _salary){
        setname (_name) ;
        setage (_age) ;
        setsalary (_salary) ;
    }
    void setname (string _name){
        name = _name ;
    }
    string getname (){
        return name ;
    }
    void setage (int _age){
        if (_age < 30 && _age > 20){
            age = _age ;
        }
        else {
            age = 0 ;
        }
    }
    int getage (){
        return age ;
    }
    void setsalary (double _salary){
        if (_salary > 3000){
            salary = 3000 ;
        }
        else {
        salary = _salary ;
        }
    }
    double getsalary (){
        return salary ;
    }
    void print (){
        cout << "name : " << name << " age : " << age << " salary : " << salary ; 
    }
    ~employee(){   // destructor   -> بيفضي الميموري لما الاوبجكت يجي يموت
        // delete pointers 
    }
};
    // struct vs class -> struct : data is not hidden ,,,, class(oop) : data is hidden (abstraction) ;
int main(void) {
    fastcode();
    //employee emp ;                             // object from class employee in stack ;
    employee* emp1 = new employee ("ali" , 21 , 25000) ;          // object from class employee in heap ;
    emp1 ->print() ;
    // emp1 ->setname("youssef") ;
    // emp1 ->setsalary(1000) ;
    // emp1 ->setage (25) ;
    //cout << emp1 ->getage() << " "  << emp1 ->getname() << " " << emp1 -> getsalary() ;
    delete emp1 ;
       // yarab accepted
       // # future software engineer
       r0 ; 
    }