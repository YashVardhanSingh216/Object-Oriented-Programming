#include <bits/stdc++.h>
using namespace std;

//  Dynamic Memory Allocation
class Student{
    public:
    string name;
    int age;
};

int main() {

    Student *S = new Student;
    (*S).name = "Batman";
    (*S).age = 29;

    cout<<S->name<<endl;
    cout<<S->age<<endl;
}
