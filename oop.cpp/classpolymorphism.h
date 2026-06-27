#ifndef CLASSPOLYMORPHISM_H
#define CLASSPOLYMORPHISM_H
#include <iostream>
using namespace std;
class creature {
    public :
    // virtual void move (){          //function overriding
    //     cout << "creature is moving" << endl ;
    // }
    //pure virtual function : is a function that is declared in the base class and is overridden in the derived class
    virtual void move () = 0 ; 
    // abstract function : is a function that is declared in the base class and is overridden in the derived class
    /* when we make a pure virtual function in the base class the base class becomes an abstract class
    and we cannot create an object from it and we can only create a pointer from it and point to the derived 
    class object and the derived class must override the pure virtual function in order to be instantiated
    and the importance of this class for inhertance only and any other class inhertad from base class
    must make sure to override the pure virtual function and if the class who inherted abstract class
    will be abstract class too and the abstract class we can make pointer from it but we can,t make object from it*/
    //________________________________________________________________________________________________
    /*when we use virtual keyword we can override the function in the human class .. when we make 
    (creature *c2 = new human() ;) this is a creature pointer pointing to a human object
    and this creature pointer can access the creature functions inside the human object
    but it cannot access the human functions and the same for data members but when we make virtual 
    function inside the parent class(creature) the virtual function makes the pointer to point to the
    human object function and if human object has the same function it will be called instead of object
    creature function and if not the virtual returns the pointer to the creature function and implement it*/
    virtual void eat (){
        cout << "creature is eating" << endl ;
    }
};
class human : public creature {
    public :
    void move (){            //function hiding
        cout << "human is moving" << endl ;
    }
    void eat (){                 //function hiding
        cout << "human is eating" << endl ;
    }
    void talk (){                 //function hiding
        cout << "human is talking" << endl ;
    }
    void think (){                 //function hiding
        cout << "human is thinking" << endl ;
    }
};
class animal : public creature {
    public :
    void move (){            //function hiding
        cout << "animal is moving" << endl ;
    }
    void eat (){                 //function hiding
        cout << "animal is eating" << endl ;
    }
 };
 class dog : public animal {
    public :
    void move (){            //function hiding
        cout << "dog is moving" << endl ;
    }
    /*if function move is not overridden in dog class, it will use the one from animal class and if it wasnot
    in animal class it will use the one from creature class*/
    void eat (){                 //function hiding
        cout << "dog is eating" << endl ;
    }
 };
    class game{
        public :
        void clicktomove (human h){
            cout << "human is moving" << endl ;
        }
        void clicktomove (animal a){
            cout << "animal is moving" << endl ;
        }
        void clicktomove (creature *c){
            cout << "creature is moving" << endl ;
        }
        /*we will have many clicktomove functions for each class we want to move in the game 
        and this is not efficient so inhertance with polymorphism  solved this problem* and we can use
        a single function call and takes a pointer to the base class and functions in the base class are virtual*/
       void clicktomove (creature *c){
            c -> move() ;  /* this function will call the function of the object that the pointer points to
            object creature which it,s functions are virtual so it will implement the appropriate function
            and if not found it will call the base class function so we can delete any other functions
            in this class game */
        }
};
// overloading : is a relationship between two functions (is a relationship)
//overriding : is a relationship between two classes (is a relationship)
#endif // CLASSPOLYMORPHISM_H