#include<iostream>
#include<string>
using namespace std;
class college
{
    private:
    string collegeName;
    string address;
    public:
    void inputCollege()
    {
        cout<<"Enter College name  : ";
        getline(cin>>ws,collegeName);
        cout<<"Enter Address :";
        getline(cin>>ws,address);
    }
    void showCollege()
    {
        cout<<'\n'<<"*****Display College Information*****"<<'\n';
        cout<<"college name = "<<collegeName<<endl;
        cout<<"Address = "<<address<<endl;
    }
};
class student : public college
{
    private:
    string studentName;
    int rollNumber;
    float marks;
    public:
    void inputStudent()
    {
        cout<<'\n'<<"Enter Student Name :";
        getline(cin>>ws,studentName);
        cout<<"Enter RollNumber : ";
        cin>>rollNumber;
        cout<<"Enter Marks : ";
        cin>>marks;
    }
    void showStudent()
    {
        cout<<'\n'<<"*****Dislay student Information*****"<<'\n';
        cout<<"Student Name = "<<studentName<<endl;
        cout<<"Roll Number = "<<rollNumber<<endl;
        cout<<"Marks = "<<marks<<endl;
    }
};
int main()
{
    student obj;

    obj.inputCollege();
    obj.showCollege();

    obj.inputStudent();
    obj.showStudent();
    
    return 0;
}