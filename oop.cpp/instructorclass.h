#ifndef INSTRUCTORCLASS_H
#define INSTRUCTORCLASS_H
#include <iostream>
using namespace std ;
class instructor{
    private :
    string name ;
    public :
    instructor (string _name){
        name = _name ;
    }
    void setname (string _name){
        name = _name ;
    }
    string getname (){
        return name ;
    }
};
#endif // INSTRUCTORCLASS_H