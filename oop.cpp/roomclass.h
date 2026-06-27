#ifndef ROOMANDWALLCLASS_H
#define ROOMANDWALLCLASS_H
#include <iostream>
#include "classwall.h"
#include "chairclass.h"
#include "instructorclass.h"
using namespace std ;
class room{  // composition relationship between room & wall classes
    private :
    string color ;
    wall w1 , w2 ;  // copmosition relationship between room & wall classes
    wall w[4] ;     // composition relationship between room & wall classes
    chair *ch ;     // aggregation relationship between room & chair classes
    public :
    /*composition*/
    void setw (wall * _w){
        for (int i = 0; i < 4 ; i++)
        {
            w[i] = _w[i] ;
        }
    }
    // wall* getw (){
    //     return w ;    /*
    //     that,s why we don,t return pointer to the array of walls in heap because if we return the array 
    //     of walls by value it will be deleted after the function ends and anyone can access it
    //     */
    // }
    wall * getw (){
        wall *temp = new wall [4] ;
        for (int i = 0; i < 4 ; i++)
        {
            temp[i] = w[i] ; 
        } 
        return temp ; /*
        here we return a copy of the array of walls in heap because if we return the original
        anyone can access it
        */
    }
    void setcolor (string _color){
        color = _color ;
    }
    string getcolor (){
        return color ;
    }
    void setw1 (wall _w1){
        w1 = _w1 ;
    }
    wall getw1(){
        return w1 ;
    }
    void setw2 (wall _w2){
        w2 = _w2 ;
    }
    wall getw2(){   /* in composition relationship we can,t return pointer to the object
         anyone can access it */
        return w2 ;
    }
    room (wall _w1 , wall _w2){
        w1 = _w1 ;
        w2 = _w2 ;
    }
    //____________________________________________________________________________________________
    /*aggregation*/
    void setch (chair * _ch){   /* any one can access the chair object and change it without
        affecting the room object because it,s aggregation relationship*/
        ch = _ch ;
    }
    chair* getch (){
        return ch ;
    }
    //____________________________________________________________________________________________
    // association relationship between room & instructor classes
    void teach (instructor *ins){
        cout << ins -> getname() << endl ;
    }
};
#endif // ROOMANDWALLCLASS_H