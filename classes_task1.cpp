#include<bits/stdc++.h>
using namespace std;
class student{
    public:
    string roll,name;
    student(string roll,string name)
    {
        this->roll=roll;
        this->name=name;
    }
    void dis(){
        cout<<this->name<<endl<<this->roll<<endl;
    }
};
int main()
{
    student s1("24B11AI461","Akhil");
    student s2("24B11AI464","Sai naidu");
    s1.dis();
    s2.dis();
}