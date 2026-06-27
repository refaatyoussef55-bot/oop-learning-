#ifndef CHAIRCLASS_H
#define CHAIRCLASS_H
#include <iostream>
using namespace std ;
class chair {
    private :
    string color ;
    public :
    void setcolor (string _color){
        color = _color ;
    }
    string getcolor (){
        return color ;
    }
    chair (string _color){
        color = _color ;
    }
};
#endif // CHAIRCLASS_H