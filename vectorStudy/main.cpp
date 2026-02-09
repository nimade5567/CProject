#include <iostream>
using namespace std;
class Person {
    private:
        int* p;
    public:
        Person():p(new int(0)) {
            cout<<"默认构造函数"<<endl;
        };
        Person(const int x):p(new int(x)) {
            cout<<"带参构造函数"<<endl;
        };
        Person(const Person& x):p(new int(*x.p)) {
            cout<<"这是拷贝构造函数"<<endl;
        };
        Person& operator=(const Person& x) {
            if (this!=&x) {
                delete p;
                p=x.p;
            }
            cout<<"这是拷贝赋值"<<endl;
            return *this;
        };
        Person(Person&& x):p(new int(*x.p)) {
            x.p=nullptr;
            cout<<"这是移动构造函数"<<endl;
        };
    Person& operator=(Person&& x) {
        if (this!=&x) {
            delete p;
            p=x.p;
            x.p=nullptr;
        }
        cout<<"这是移动赋值"<<endl;
        return *this;
    }
};
int main() {
    Person p(1);
    Person p2=move(p);
    return 0;
}