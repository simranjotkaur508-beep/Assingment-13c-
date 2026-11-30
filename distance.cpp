#include<iostream>
using namespace std;
class Distance
{
    private:
    int km,m,cm;
    public:
    void setdata(int x,int y,int z)
    {
        km=x;
        m=y;
        cm=z;
    }
    void display()
    {
        cout<<"km="<<km<<"m="<<m<<"cm="<<cm<<endl;
    }
    Distance operator+ (Distance D)
    {
        Distance temp;
        temp.km=km+D.km;
        temp.m=m+D.m;
        temp.cm=cm+D.cm;
        return temp;
    }
    Distance operator --()
    {
        if(cm>0)
        {
            cm--;
        }
        else 
        if(m>0)
        {
            m--;
            cm=99;
        }
        else if(km>0)
        {
            km--;
            m=999;
            cm=99;
        }
        return *this;
    }
    Distance operator--(int)
    {
        Distance temp=*this;
        if (cm > 0)
        {
            cm--;
        }
        else if (m > 0)
        {
            m--;
            cm = 99;
        }
        else if (km > 0)
        {
            km--;
            m = 999;
            cm = 99;
        }

        return temp;
    }
};

int main()
{
    Distance D1,D2,D3;
    D1.setdata(2,5,10);
    D2.setdata(3,6,11);
    D3=D1+D2;
    D1.display();
    D2.display();
    D3.display();
    cout<<"pre-decrement";
    --D1,--D2;
    cout<<"post-decrement";
    --D1,--D2;
    return 0;
}