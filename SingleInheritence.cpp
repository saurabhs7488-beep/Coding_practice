#include<iostream>
#include<string>
using namespace std;
class base
{
    public  :
    int a,b;
    void input()
    {
        cout<<"Enter A = ";
        cin>>a;
        cout<<"Enter B = ";
        cin>>b;
    }
    //void show()
    //{
    //    cout<<"display Base:"<<endl; 
    //    cout<<"A = "<<a<<endl;
    //    cout<<"B = "<<b<<endl;
    //    cout<<endl;
    //}
};
class derived : public base
{
    int m,n;
    public:
     void inputDerived()
    {
        cout<<"Enter M = ";
        cin>>m;
        cout<<"Enter N = ";
        cin>>n;
    }
    void displayderived()
    {
        cout<<endl<<"display Base:"<<endl; 
        cout<<"A = "<<a<<endl;
        cout<<"B = "<<b<<endl;
        cout<<endl;

        cout<<"display Derived:"<<endl; 
        cout<<"M = "<<m<<endl;
        cout<<"N = "<<n<<endl;

       
    }

};
int main()
{
    //base b;
    //b.input();
    //b.show();

    derived d;
    d.input();
    //d.show();
    d.inputDerived();
    d.displayderived();
    return 0;
}