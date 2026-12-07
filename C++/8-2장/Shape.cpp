#include <iostream>
using namespace std;

class Shape{
    int x, y;
public:
    Shape(int x, int y) { cout << "shape 생성 ,"  ; this -> x = x; this -> y = y;}
    ~Shape() {cout << " ,Shape 소멸" << endl; }
    void showPos() { cout << "좌표 (" << x << "," << y << ")" << "에";}
};

class Circle : public Shape{
    int r;
public :

    Circle(int x, int y, int r) : Shape(x, y){ 
        cout << "Circle 생성" << endl;
        this -> r = r;
    }
    ~Circle() {cout << "Circle 소멸"; }
    void show(){
        showPos();
        cout << " 반지름" << r << "인 원" << endl;
    }
};

class Rect : public Shape{
    int z, r;
public :
    Rect(int x, int y, int z, int r) : Shape(x, y) {
        cout << "Rect 생성" << endl;  
        this -> z = z;
        this -> r = r;
    }
    ~Rect() {cout << "Rect 소멸"; }
    void show(){
        showPos();
        cout << " 폭" << z << ", 높이" << r <<"인 직사각형" << endl;
    }
};


class Triangle : public Shape{
    int z, r;
public :
    Triangle(int x, int y, int z, int r) :Shape(x, y) { 
        cout << "Triangle 생성" ; 
        this -> z = z;
        this -> r = r;
    }
    ~Triangle() {cout << "Triangle 소멸"; }
    void show(){
        showPos();
        cout << " 밑변" << z << ", 높이" << r <<"인 삼각형" << endl;
    }
};

int main(){
    Circle x(0,0,2);
    Rect y(1,1,5,10);
    Triangle z(2,2,5,10);
    x.show();
    y.show();
    z.show();

}
