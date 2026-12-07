#include <iostream>
#include <string>
using namespace std;

class Shape{
    int x, y;
public:
    void set(int x, int y) { this -> x = x; this -> y = y;}
    void showPos() { cout << "좌표 (" << x << "," << y << ")" << "에";}
};

class Circle : public Shape{
    int r;
public :
    void setCircle(int x, int y, int r) { 
        set(x, y); 
        this -> r = r;
    }
    void show(){
        showPos();
        cout << " 반지름 " << r << "인 원" << endl;
    }
};

class Rect : public Shape{
    int z, r;
public :
    void setRect(int x, int y, int z, int r) { 
        set(x, y); 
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
public :
    void setTriangle(int x, int y, int z, int r) { 
        set(x, y); 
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
    Shape* Shape = nullptr;

    Shape = &x;
    ((Circle*)Shape) -> setCircle(0, 0, 2);
    ((Circle*)Shape)-> show();

    Shape = &y;
    ((Rect*)Shape) -> setRect(1, 1, 5, 10);
    ((Rect*)Shape) -> show();

    Shape = &z;
    ((Triangle*)Shape) -> setTriangle(2, 2, 3, 4);
    ((Triangle*)Shape) -> show();
}
