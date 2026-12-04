#include <iostream>
#include <new>
using namespace std;

class number{
    int x;
    int arr[5];
    public:

    //store x create object
    number(int x):x(x){}
    number(){}

    int getValue() {
        return x;
    }

    //binary + friend function
    friend number operator+(number n1, number n2);
    //binary - friend function
    friend number operator-(number n1, number n2);


    //unary -
    void operator-(){
        x=-x;
    }

    //prefix
    number& operator++(){
        x++;
        return *this;
    }

    //postfix
    number operator++(int){
        number temp;
        temp.x=x;
        x++;
        return temp;
    }

    //assignment 
    number& operator=(number y){
        x=y.x;
        return *this;
    }

    //subscript 
    int& operator[](int i){
        return arr[i];
    }

    //() 
    number& operator()(int i){
        x=i;
        return *this;
    }

    // comma
    number operator,(number n){
        return n;
    }

    //arrow
    int operator->(){
        return x;
    }

    //new 
    void* operator new(std::size_t t_size){
        return ::operator new(t_size);
    }

    //delete
    void operator delete(void *p){
        free(p);
    }

};

    number operator+(number n1,number n2){
       return number(n1.x+n2.x); 
    }
    number operator-(number n1,number n2){
       return number(n1.x-n2.x); 
    }

int main() {
    number n1(3);
    number n2(4);

    cout << "Addition is: " << (n1 + n2).getValue() << endl;

    return 0;
}