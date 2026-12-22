#include <bits/stdc++.h>
using namespace std;

class Student{

    private:
    string name, grade;
    int age, roll_no;

    // Getter and Setter functions
    public:

    // SETTER :-
    void set_name(string n){
        if(n.size() == 0){
            cout<<"Invalid Name!";
            return;
        }
        name = n;
    }
    void set_grade(string g){
        grade = g;
    }
    
    void set_age(int a){
        if(a < 0){
            cout<<"Enter correct age!";
            return;
        }
        age = a;
    }
    void set_rollno(int r){
        roll_no = r;
    }

    //  GETTER :-

    void get_name(){
        cout<<name<<endl;
    }
    int get_rollno(){
        return roll_no;
    }
    void get_age(){
        cout<<age<<endl;
    }
    string get_grade(int pin){

        if(pin == 123){
            return grade;
        }

        return "Incorrect PIN!";
    }

};

int main() {

    Student S1;
    S1.set_name("Batman");
    S1.set_age(29);
    S1.set_rollno(609);
    S1.set_grade("O+");

    S1.get_name();
    cout<<S1.get_rollno()<<endl;
    S1.get_age();
    cout<<S1.get_grade(123)<<endl;

    
}