#ifndef WALLCLASS_H
#define WALLCLASS_H
#include <iostream>
using namespace std ;
class wall{
    private :
    int width ;
    int height ;
    int thick ;
    public :
    wall (int _width , int _height , int _thick){
        width = _width ;
        height = _height ;
        thick = _thick ;
    }
    wall () : wall (1,1,1)
    { 

    }
    void setwidth (int _width){
        width = _width ;
    }
    void setheight (int _height){
        height = _height ;
    }
    void setthick (int _thick){
        thick = _thick ;
    }
    int getwidth (){
        return width ;
    }
    int getheight (){
        return height ;
    }
    int getthick (){
        return thick ;
    }
};
#endif // WALLCLASS_H