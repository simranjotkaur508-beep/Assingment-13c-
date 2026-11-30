#include<iostream>
using namespace std;
class fraction
{
    private:
    int long_numerator;
    int long_denominator;
    public:
    void setdata(int a,int b)
    {
        long_numerator=a;
        long_denominator=b;
    }
    void display()
    {
        cout<<"numerator/denominator="<<long_numerator<<"/"<<long_denominator<<endl;
    }

    fraction operator+(fraction f)
    {
        fraction temp;
        temp.long_numerator=long_numerator+f.long_numerator;
        temp.long_denominator=long_denominator+f.long_denominator;
        return temp;
    }

       bool operator <(fraction f)
    {
      return long_numerator*f.long_denominator<f.long_numerator*long_denominator;
    }
};

int main()
{
    fraction f1,f2,f3;
    f1. setdata(0,0);
    f2.setdata(4,5);
    f1.display();
    f2.display();
    f3=f1+f2;
    f3.display();
   if(f1<f2)
   {
    cout<<"first fraction is smaller";
   }
   else
   {
    cout<<"first fraction is greater";
   }
    return 0;
}
