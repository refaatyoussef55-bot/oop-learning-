#ifndef COMPLEXCLASS_H
#define COMPLEXCLASS_H
#include <iostream> 
using namespace std ;
class Complex {
    private :
    int real ; 
    int imagine ;
    int *arr ;
    public :
    void setarr (int * _arr){
        arr = _arr ;
    }
    int* getarr (){
        return arr ;
    }
    void setreal (int _real){
        real = _real ;
    }
    int getreal (){
        return real ;
    }
    void setimagine (int _imagine){
        imagine = _imagine ;
    }
    int getimagine (){
        return imagine ;
    }
    // constructor overloading 
    /*
    Complex (){
        real = 1 ;
        imagine = 1 ;
    }
    Complex (int _real){
        real = _real ;
        imagine = 1 ;
    }
    Complex (int _real , int _imagine){
        real = _real ;
        imagine = _imagine ;
    }
    */
   // constructor chaining
    Complex () : Complex (1,1) {

    }
    Complex (int _real) : Complex (_real , 1){
        
    }
    Complex (int _real , int _imagine){
        real = _real ;
        imagine = _imagine ;
        arr = new int[2] ;
    }
    /* copy constructor -> (complex c1 = c3) this is shallow copy by default 
    copy constructor also is used when we pass an object of the same class to a function or 
    when an object of the class is returned by a function */
    Complex (const Complex& c){ /* we can,t write (Complex c) because it will cause infinite loop as we need
        to copy c to initialize the parameter c in copy constructor (stack overflow)
        so we pass it by reference to make an alias */
        real = c.real ;
        imagine = c.imagine ;
        arr = new int [2] ; // v.important in copy constructor 
        // deep copy
        for (int i = 0; i < 2 ; i++)
        {
            arr[i] = c.arr[i] ;
        }
    }
    void print (){
        cout << real << " + " << imagine << "i" << endl  ; 
    }
    Complex add (Complex c) {
        Complex res ; 
        res.real = c.real + this -> real ;
        res.imagine = c.imagine + this ->imagine ;
        return res ;
    }
    Complex operator + (Complex c){
        Complex res ; 
        res.real = c.real + this -> real ;
        res.imagine = c.imagine + this ->imagine ;
        return res ;   
    }
    Complex operator + (int n){
        Complex res ; 
        res.real = n + this -> real ;      // لو عايز اجمع رقم كومبلكس مع ريل
        res.imagine = this ->imagine ;
        return res ;   
    }
    Complex sub (Complex c) {
        Complex res ; 
        res.real =  this -> real - c.real  ;
        res.imagine =  this ->imagine - c.imagine  ;
        return res ;
    }
    Complex operator - (Complex c){
        Complex res ; 
       res.real =  this -> real - c.real  ;
       res.imagine =  this ->imagine - c.imagine  ;
        return res ;   
    }
    Complex operator ++ () {    // prefix ++c ;
        real ++ ; 
        imagine ++ ;
        return *this  ; // complex(real , imagine) ;;
    }
    Complex operator ++ (int) {    // postfix c++ ;
        Complex temp = *this ;
        real ++ ; 
        imagine ++ ;
        return temp  ; 
    }
    bool operator > (Complex c){
        return real > c.real && imagine > c.imagine ;   //    bool check = c5 > c4 ;
    }
    bool operator < (Complex c){
        return real < c.real && imagine < c.imagine ;     //    bool check = c5 < c4 ;
    }
    bool operator <= (Complex c){
        return real <= c.real && imagine <= c.imagine ;     
    }
    bool operator >= (Complex c){
        return real >= c.real && imagine >= c.imagine ;     
    }
    bool operator == (Complex c){
        return real == c.real && imagine == c.imagine ;     
    }
    // we don,t need to define '=' function as cpmpilers can handle it automatically ;;;
    // if we assign c1 = c3 for array in heap the two objects c1 & c3 have pointers to access the arr in heap
    bool operator != (Complex c){
        return real != c.real && imagine != c.imagine ;     
    }
    friend Complex operator + (int x , Complex c) ; 
    // الفريند فانكشن بتخلينا نعمل اكسس ل البرايفت فاريبلز من المين من غير سيت و جيت
    friend ostream& operator << (ostream& output , Complex c) ;
    // بنعلم الكلاس بتاعنا ازاي يعمل (cout << )
    // ostream da object we can,t take object tany meno f we take an alias by refrence with &
    // object wa7ed bas ely ye3ml cout w e7na ben3ml alias meno;;;;;;;;;;;;;;
    friend istream& operator >> (istream& input , Complex& c) ;
    // بنعلم الكلاس بتاعنا ازاي يعمل (cin >> )
    // istream da object we can,t take object tany meno f we take an alias by refrence with &
    // object wa7ed bas ely ye3ml cin w e7na ben3ml alias meno;;;;;;;;;;;;;;
    // we pass ref of complex in  cin 
    //________________________________________________________________________________________________
    // friend function cancels encapsulation and not avalible in other programming languages
    ~Complex (){
        delete arr ;  
    }
    /*
    shallow copy vs deep copy : 1- compiler by deafault makes shallow c1 = c3 
    but we make deep coping by overloading function (=) , we need deep copy in case of pointers 
    */ 
   void operator = (Complex c){
        real = c.real ;
        imagine = c.imagine ;
        // arr = c.arr ;  // shallow copy  -> both c1 & c3 point to the same arr in heap (by default)
        // deep copy each object has it,s own copy of arr in heap
        arr = new int [2] ; 
        for (int i = 0; i < 2 ; i++)
        {
            arr[i] = c.arr[i] ;
        }
   }
};
#endif