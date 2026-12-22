#include <bits/stdc++.h>
using namespace std;

// Size of a Class
class a{

};

class b{
    int a;
};

class c{
    int a;
    char c;
};

class d{
    int a;
    char c;
    char x;
};

class e{
    char c;
    int a;
    char q;
};

int main() {

    a obj1;
    cout<<sizeof(obj1)<<endl;

    b obj2;
    cout<<sizeof(obj2)<<endl;

    c obj3;
    cout<<sizeof(obj3)<<endl;

    d obj4;
    cout<<sizeof(obj4)<<endl;

    e obj5;
    cout<<sizeof(obj5)<<endl;
}
