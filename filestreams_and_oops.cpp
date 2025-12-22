#include<bits/stdc++.h>
using namespace std;
class det{
    private:
    string name;
    int age;
    double salary;
    public:
    det(string s,int a,double f)
    {
        name=s;
        age=a;
        salary=f;
    }
    void display()
    {
        cout<<"Name: "<<name<<endl;
        cout<<"Age: "<<age<<endl;
        cout<<"Salary: "<<fixed<<setprecision(3)<<salary<<endl;
    }
};
int main(){
    ifstream infile("cpp.txt");
    string st;
    if(!infile.is_open())
    {
        cout<<"file not opened correctly or file missing\n";
        return 1;
    }
    int n;
    infile >> n;
    vector<det>ar;
    for(int i=0;i<n;i++)
    {
        string s;
        int age;
        double salary;
        infile >> s;
        infile >> age;
        infile >> salary;
        det ob(s,age,salary);
        ar.push_back(ob);
    }
    for(auto &a:ar)
    {
        a.display();
    }

}