#include<iostream>
using namespace std;
class base
{
    public:
    int a,b;
    void input()
    {
        cout <<"Enter A or B";
        cin>>a>>b;
    }
};
class derived : public base
{
    int m,n;
    public:
    void inputDerived()
    {
        cout<<"Enter M or N";
        cin>>m>>n;
    }
    void showDerived()
    {
        cout<<"A = "<<a<<endl<<"B = "<<b<<endl;
        cout<<"M = "<<m<<endl<<"N = "<<n<<endl;
    }
};
int main()
{
    derived d;
    d.input();
    d.inputDerived();
    d.showDerived();
    return 0;
}