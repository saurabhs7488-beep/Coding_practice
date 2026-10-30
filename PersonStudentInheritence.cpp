#include<iostream>
#include<string>
using namespace std;
class person
{
    protected:
    string name;
    int age;
    public:
    void input()
    {
        cout<<"\n********.................*******\n";
        cout<<"Enter Name = ";
        getline(cin>>ws,name);
        cout<<"Enter Age = ";
        cin>>age;
    }
    void show()
    {
        cout<<"**********..............**********\n";
        cout<<"Name = "<<name<<endl;
        cout<<"Age = "<<age<<endl;
        
        
    }
};
class student : private person
{
    private:
    int rollNo;
    public:
    void input1()
    {
        input();
        cout<<"Enter Roll Number = ";
        cin>>rollNo;
       
        
    }
    void show1()
    {
        show();
        cout<<"Roll Number = "<<rollNo;
       
    }
};
int main()
{
    student s;

    //s.input();
    s.input1();

   
   // s.show();
    s.show1();

    return 0;
}
