#include<iostream>
using namespace std;
class Student
{
    public:
    int roll;
    string name;
    void display()
    {
        cout<<"Roll No:-"<<roll;
        cout<<"Name:-"<<name;
        
    }
};
int main()
{
    Student s1;
    s1.roll=23;
    s1.name="pariksheet";
    s1.display();
    return 0;
}