#include <iostream>
using namespace std;

class Shape{
protected:
    int x, y;
public:
    void showPos() { cout << "좌표 (" << x << "," << y << ")" << "에";}
};

class Circle : public Shape{
    int r;
public:
    void setCircle(int x, int y, int r) { 
        this -> x = x;
        this -> y = y;
        this -> r = r;
    }
    void show(){
        showPos();
        cout << " 반지름 " << r << "인 원" << endl;
    }
};

class Rect : public Shape{
    int z, r;
public:
    void setRect(int x, int y, int z, int r) { 
        this -> x = x;
        this -> y = y;
        this -> z = z;
        this -> r = r;
    }
    void show(){
        showPos();
        cout << " 폭" << z << ", 높이" << r <<"인 직사각형" << endl;
    }
};


class Triangle : public Shape{
    int z, r;
public:
    void setTriangle(int x, int y, int z, int r) { 
        this -> x = x;
        this -> y = y; 
        this -> z = z;
        this -> r = r;
    }
    void show(){
        showPos();
        cout << " 밑변" << z << ", 높이" << r <<"인 삼각형" << endl;
    }
};

int main(){
    Circle x; Rect y; Triangle z;
    x.setCircle(0 , 0, 2);
    y.setRect( 1, 1, 5, 10);
    z.setTriangle(2, 2, 3, 4);

    x.show(); y.show(); z.show();
}
