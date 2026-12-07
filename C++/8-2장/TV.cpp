#include <iostream>
#include <string>
using namespace std;

class Tv{
protected:
    int size;
public:
    Tv() {cout << "TV 생성" << endl; }
    int getSize() { return size;}
};

class WideTv : public Tv{
protected:
    bool video;
public:
    WideTv() {cout << "WideTV 생성" << endl; }
    bool getVideoIn() { return video;}
};

class SmartTV : public WideTv{
string ip;
public:
    SmartTV() {cout << "SmartTV 생성" << endl; }
    void setSmartTV(int size, bool video, string ip) {this -> size = size; this -> video = video; this -> ip = ip;}
    string getIpAddr() {return ip; }
};

int main() {
SmartTV htv;
htv.setSmartTV(50, false, "192.0.0.2");
cout << "size = " << htv.getSize() << endl;
cout << "videoIn = " << boolalpha << htv.getVideoIn() << endl;
cout << "IP = " << htv.getIpAddr() << endl;
}
