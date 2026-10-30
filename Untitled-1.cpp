#include<iostream>
#include<string>
using namespace std;
class person
{
    public:
    string name="saurabh sarkar";
    int age = 20;

    void display()
    {
        cout<<"Name = "<<name<<endl;
        cout<<"Age = "<<age<<endl;
    }

};
class student : public person
{
    public:
    int rollNo = 41;
    void showRoll()
    {
        cout<<"Roll Number = "<<rollNo<<endl;
    }
};
int main()
{
    student s;
      s.display();
    s.showRoll();

    s.name = " sarkar";
    s.age = 20;
    s.rollNo = 40;

    cout<<"Name = "<<s.name<<endl;
    cout<<"Age = "<<s.age<<endl;
    cout<<"Roll Number = "<<s.rollNo<<endl;

    //or
    cout<<"Name = "<<s.name<<endl;
    cout<<"Age = "<<s.age<<endl;
    cout<<"Roll Number = "<<s.rollNo<<endl;

    //or
  
     
    return 0;
}