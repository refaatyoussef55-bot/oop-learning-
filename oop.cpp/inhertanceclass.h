#ifndef INHERITANCECLASS_H
#define INHERITANCECLASS_H
#include <iostream>
using namespace std ;
class parent {
    public :
    int x ; 
    // can be accessed by anyone outside the class (in main) and child class without set and get methods
    private :
    /* we can acceess private members by set and get methods in child class and main function*/ 
    int y ;
    protected : /* can be accessed by child class but can,t be accessed by anyone outside the class (in main)
    protected allowed to access it from child class without set and get methods but not from main function*/
    int z ;
    public :
    void sety (int _y){
        y = _y ;
    }
    int gety (){
        return y ;
    }
    void setz (int _z){
        z = _z ;
    }
    int getz (){
        return z ;
    }
    parent ()
    {

    }
    parent (int _y) {
        y = _y ;
        // cout << x << endl ;
        // cout << "parent constructor" << endl ;
    }
    parent (int _y , int _z) {
        y = _y ;
        z = _z ;
    }
    void whoami (){
        cout << "I am parent class" << endl ;
    }
};
class child : public parent {  // inheritance relationship between child & parent classes
    /*when we make an object of child class, it will make an object of parent class inside it ,
    and also when we call a constructor of child class, it will call the default constructor of parent class
    so if there is no default constructor in parent class, we must define it*/
   public :
   void abc (){
    x = 10 ; // child class can access public members of parent class
    // y = 5 ; // child class can,t access private members of parent class
    z = 15 ; // child class can access protected members of parent class
   }
   child () : parent (5) {  // we can call the constructor of parent class from child class constructor
    x = 9 ;
    z = 8 ;
    /* as x is public and z is protected we can access them from child class without set and get methods
    but y is private we can,t access it from child class without set and get methods*/
    cout << x << endl ;
    cout << "child constructor" << endl ;
   }
   child (int _x , int _y , int _z) : parent (_y , _z) {  
    x = _x ;
   }
   void whoami (){     // hiding function in child class with the same name in parent class
        parent::whoami() ;  // to call the parent class function in child class function
        // parent::x = 100 ; // to access the parent class variable in child class function
        cout << "I am child class" << endl ;
    }
};
#endif // INHERITANCECLASS_H