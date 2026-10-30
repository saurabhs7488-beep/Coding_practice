
 #include<iostream>
using namespace std;
class person
{
    public:
    int id;
    string name;
    int rollNo;
    void display()
    {
        cout<<"Id = "<<id<<endl;
        cout<<"Name = "<<name<<endl;
        cout<<"Roll No = "<<rollNo<<endl;
    }
};
class student : public person
{
    public:
    int age;
    string mobileNo;
    void show()
    {
        cout<<"Age = "<<age<<endl;
        cout<<"Mobile No. = "<<mobileNo<<endl;
    }
};
int main()
{
    student s;
    s.id = 20;
    s.name = "saurabh";
    s.rollNo = 41;
    s.age = 20;
    s.mobileNo = "7488089719";


    s.display();
    s.show();
    return 0;
}