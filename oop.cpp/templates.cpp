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
template <class T>      // template function instead of function overloading
T sum (T a , T b) {
    return a + b ;
}
template <>
double sum (double a , double b) {  // template specialization instead of function overloading
    /*template specialization if we call sum with double arguments this function will be called but any 
    other data types will use the general template function*/
    return a + b + 0.5 ;
}
template <class T , class T2>      // template class instead of class overloading
T2 sum2 (T a , T2 b) {
    return a + b ;
}
/* template is used instead of function overloading when we will use the same logic but if there is different logic
we will use function overloading ....................*/ 
//_________________________________________________________________________________________________________
template <class temp>      // template class instead of class overloading
class mydistance {
    temp x , y ;
    public :
    mydistance (temp _x , temp _y) {
        x = _x ;
        y = _y ;
    }
    void print () {
        cout << "x = " << x << nl << "y = " << y << nl << "anyyyyyyyyy" << nl ;
    }
};
template <>      // template class instead of class overloading
class mydistance<int> {
    int x , y ;
    public :
    mydistance (int _x , int _y) {
        x = _x ;
        y = _y ;
    }
    void print () {
        cout << "x = " << x << nl << "y = " << y << nl << "int" << nl ;
    }
};
int main(void) {
    fastcode();
    sum <int> (5,6) ;  // sum<int> (5,6) ;  // sum<int> (5.5,6.7) ;  // sum<double> (5.5,6.7) ;
    cout << sum <float> (5.5,6.4) << nl ;  // sum<int> (5,6) ;
    cout << sum2 <int , double> (5,6.4) << nl ;  // sum2<int , double> (5,6.4) ;
    mydistance <double> d1 (5,6) ;
    d1.print() ;
    mydistance <int> d2 (5,6) ;
    d2.print() ;
       // yarab accepted
       // # future software engineer
       r0 ; 
    }