#include<bits/stdc++.h>
#include "Complexclass.h"
#include "roomclass.h"
#include "classwall.h"
#include "carclass.h"
#include "chairclass.h"
#include "instructorclass.h"
#include "inhertanceclass.h"
#include "classpolymorphism.h"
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
Complex operator + (int x , Complex c){
    Complex res ;
    res.real = c.real + x ;
    res.imagine = c.imagine ;     // in case -> 3 + c1 ..... real + complex 
    return res ;
}  
ostream& operator << (ostream& output , Complex c){  // output is ref from cout 
    output << c.real << " + " << c.imagine << "i" << nl  ; 
    return output ;
}
istream& operator >> (istream& input , Complex& c){   // input is ref from cin 
    input >> c.real >> c.imagine ;
    return input ;
}
int main(void) {
    fastcode();
    Complex c (4,3) ;
    // c.print() ;
    // Complex c2 (4) ;
    // c2.print() ;
    // Complex c3 = c.add(c2) ;   // اي فانكشن جوا كلاس بتتنادي بدلالة اوبجكت      (c.)
    // c3.print() ;
    // Complex c4 = c + c2 ;     // operator overloading c.operator + (c2)  == c + c2 ;;;;
    // c4.print() ;
    // Complex c4 = ++c ;
    // c.print() ;
    // c4.print() ; 
    // Complex c5 = c2++ ;
    // c2.print() ;
    // c5.print() ;
    // bool check = c5 < c4 ;
    // cout << check << nl ;
    // Complex res = 3 + c ;
    // cout << res ;
    // Complex c1 ; 
    // cin >> c1 ; 
    // cout << c1 ;
    // Complex c3 = c1 ;
    // cout << c3 ;
    // ____________________________________________________________________________________
    // car ca ;
    // car ca2 ;
    // cout << car :: getcounter() << nl ;
    // cout << ca2.getcounter() << nl ;
    // ____________________________________________________________________________________
    // Complex c1 (5,2) ;                            // first way
    // Complex c3 (7,8) ;
    // int *temp = c3.getarr() ;
    // temp[0] = 10 ; // temp[0] = 7 ; // c3.getarr()[0] = 7 ;
    // cout << c3.getarr()[0] << nl ; 
    // c3.getarr()[1] = 111 ; // c3.getarr()[1] = 8 ; == > temp[1] = 8 ;
    // cout << c3.getarr()[1] << nl ;
    // // ____________________________________________________________________________________
    // int *temp2 = new int [2] ;                      //second way
    // temp2[0] = 100 ;
    // temp2[1] = 200 ;
    // c3.setarr(temp2) ;
    // cout << c3.getarr()[0] << nl ;
    // cout << c3.getarr()[1] << nl ;
    // Complex c4 = c3 ;
    // c3.getarr()[0] = 1000 ;
    //cout << c4.getarr()[0] << nl ;
    // two ways to set arr in heap for c3 & c1 objects 
    //when we use set method we should passes a filled array in heap
    // when we use get method we should take the returned pointer in an array to access it
    // ____________________________________________________________________________________
    // // composition : class contains another class
    // wall w1 (5,6,7) ;  // height = 6 
    // wall w2 (8,9,10) ; 
    // room r (w1 , w2) ;
    // wall w3 = r.getw1() ;  // w3.getheight() = 6 ;  // w3 = r.getw1() ;  // w3 = r.getw1() ; //shallow copy
    // w3.setheight(100) ;   // w3.getheight() = 100 ; but r.getw1().getheight() = 6 ;
    // cout << r.getw1().getheight() << nl << w3.getheight() << nl ;  // 6 / 100  
    // delete [] r.getw() ;  /* we should delete the array of walls in heap
    // to avoid memory leak because we return a copy of it in heap in getw function*/
    // //____________________________________________________________________________________
    // // aggregation : class inside class by pointer
    // chair ch ("red") ;
    // r.setch(&ch) ;
    // cout << r.getch() -> getcolor() << nl ;  // red
    // cout << ch.getcolor() << nl ;  // red
    // r.getch() -> setcolor("blue") ; // ch.setcolor("blue") ; == r.getch() -> setcolor("blue") ;
    // cout << ch.getcolor() << nl ;  // blue
    // cout << r.getch() -> getcolor() << nl ;  // blue
    // //____________________________________________________________________________________
    // // association : class uses another class without having an object of it as a data member
    // instructor ins ("ahmed") ;
    // r.teach(&ins) ;  // ahmed is teaching in this room
    //____________________________________________________________________________________
    //inhertance : is a relationship between two classes (is a relationship)
    // parent p(5) ;
    // p.x = 5 ;
    // child ch1 ;
    // //ch1.x = 10 ; // child class can access public members of parent class
    // //ch1.y = 5 ; // child class can,t access private members of parent class
    // //ch1.z = 15 ; // child class can access protected members of parent class but can,t access it from main
    // cout << ch1.x << nl << ch1.gety() << nl << ch1.getz() << nl ;  // 9 / 5 / 8
    // ch1.whoami() ;  // I am parent class && I am child class
    //____________________________________________________________________________________
    // polymorphism 
    // creature c1 ;
    // human h1 ;
    // c1.move() ;  // creature is moving
    // h1.move() ;  // human is moving
    // creature *c2 = new human() ;  /*when we make a pointer from creature class we can point to a human object 
    // because human is a creature and in memory human carries object of creature so creature pointer points
    // to the creature object inside the human object and also this creature pointer can access the creature 
    // functions inside the human object but it cannot access the human functions and the same for data members
    // but the vice versa is not true ... we cannot make a pointer of human class to creature class*/
    // //human *h2 = new creature() ///// ->>>>>>>>>>>> invalid because creature is not a human
    // c2 -> move() ;  
    // creature *c3 = new animal() ; 
    // c3 -> move() ;  
    // game g1 ;
    // g1.clicktomove(c2) ;  // human is moving    
    // g1.clicktomove(c3) ;  // creature is moving
    // dog d1 ;
    // g1.clicktomove(&d1) ;  // dog is moving 
    // yarab accepted
       // # future software engineer
       r0 ; 
}