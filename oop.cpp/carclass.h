#ifndef CARCLASS_H
#define CARCLASS_H
#include <iostream>
using namespace std ;
class car {
    private :
    string color ;
    int price ;
    static int counter ;
    public :
    static void setcounter (int _counter){ /* static function can,t access non static members
        but non static function can access static members and non static members */
        counter = _counter ;
    }
    static int getcounter (){
        return counter ;
    }
    car () {
        counter ++ ;
    }
    /*copy constructor is used here if we pass an object of the same class to
     a function or when an object of the class is returned by a function 
     if we passed object to a function the counter will be incremented by 1 and that,s wrong 
     because the function dies and the counter is not decremented so we need destructor to decrement it 
     or we use & to avoid incrementing by copy constructor and avoid decrementing by destructor
     so we used less time and memory by & */
    car (const car &c) { 
        counter ++ ;
    }
    ~car () {
        counter -- ;
    }
};
int car:: counter = 0 ; // initialize static variable outside the class
#endif // CARCLASS_H