#include <iostream>
using namespace std;

class Distance{
     int feet,inches;
     public:
        Distance():feet(0),inches(0){}
        Distance(int f,int i):feet(f),inches(i){}
        void display(){
            cout<<"Feet: "<<feet<<" Inches: "<<inches<<endl;
        }
        /*
        void unary_negative(){
            this->feet=-this->feet;
            this->inches=-this->inches;
        }
        */
        //operator overloading 
        void operator -(){
            this->feet=-this->feet;
            this->inches=-this->inches;
        }
      /*
      if i do -d1; in main... its equivalent to d1.operator-(); and it changes the original d1 values.
      but if the code was Distance operator-() { feet = -feet;  inches = -inches; return Distance(feet, inches); }
      then d1 gets modified orinally but it also returns another object with minus of d1(even though d1 became 
      -d1 when the function was called but it still returns an object w same values of -d1)
      but since in main it was js -d1 theres no place for that returned object to get stored so its discarded. 

      if the return type is Distance& and not Distance (while its return *this) then reference of the current object is 
      returned and if in main its Distance& d3=d1+d2; then d3 becomes a reference of d1
      but if in main its Distance d3=d1+d2 then d3 is js a copy of d1.
      */ 
     
        Distance operator+(Distance d){
            this->feet=this->feet + d.feet; 
            this->inches=this->inches + d.inches;
            //this is adding feet / inches of one object which calls the function + feet / inches of the object passed.
            return *this;
        }

};

class Complex {
private:
    int real, imag;

public:
    Complex(int r = 0, int i = 0) : real(r), imag(i) {}

    bool operator==(const Complex &other) const {
        return (real == other.real && imag == other.imag);
    }

    bool operator!=(const Complex &other) const {
        return !(*this == other);
    }
};


// scope resolution, conditional, sizeof and class member access operators cant be overloaded
// other can be overloaded and unary operators remain unary and binary remain binary 
// not associativity harmed and no precedence harmed for all....rule of operator overlading

int main(){

    Distance d1(2,3);
    Distance d2(3,4);
    // -d1;
    // OR 
    //d1.operator-();
    Distance d4(2,7);
    Distance d3 = d1+d2+d4;     // here when d1 + d2...d1 is the object calling the operator so d1 is changed...depends on the funciton...if the function writes d.feet=this->feet+d.feet nd return d then d2 will be chnaged in this example not d1
    //OR                        // d3 is not initialized until the entire right-hand expression has been evaluated. d1 + d2 modified d1 and returned a copy; then that copy was modified by + d4, and the final result was stored in d3.
    // d1.operator+(d2);
    cout<<"after summation operator: "<<endl;
    d3.display();
    d1.display();
    d2.display();
    d4.display();

    Complex c1(3, 2), c2(3, 2), c3(1, 7);

    if (c1 == c2) {
        cout << "c1 and c2 are equal " << endl;
    } else {
        cout << "c1 and c2 are not equal " << endl;
    }

    if (c1 != c3) {
        cout << "c1 and c3 are not equal " << endl;
    } else {
        cout << "c1 and c3 are equal " << endl;
    }


    return 0;
}