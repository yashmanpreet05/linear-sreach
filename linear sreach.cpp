#include<iostream>
using namespace std;
class demo
{
    int a,b;
    public:
    demo()
    {
        a=0;
        a=4;
    }
    void output()
    {
        cout<<"a="<<a<<endl<<"b="<<b<<endl;
    }
};
int main()
{
    demo s;
    s.output();
    return 0;
}
