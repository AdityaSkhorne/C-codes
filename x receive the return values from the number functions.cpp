#include<iostream>
using namespace  std;
class Test
{
    int a,b;
    public:
        void getData(int x,int y)
        {
            a=x;
            b=y;
            cout<<"enter a and b: ";
            cin>>a>>b;
        }
        void showdata()
        {
            cout<<"a= "<<a<<endl;
            cout<<"b= "<<b<<endl;
        }
        int big()
        {
            if(a>b)
            {return a;}
            else
            {
                return b;
            }
        }
};
int main()
{
    Test t;
    t.getData(10,50);
    t.showdata();
    int Max=t.big();
    cout<<Max<<" is the big data";

}



#include<iostream>
using namespace std;

class Test {
    int a, b;
public:
    void getData() {
        cout << "Enter a and b: ";
        cin >> a >> b;
    }

    void showdata() {
        cout << "a = " << a << endl;
        cout << "b = " << b << endl;
    }

    int big() {
        if (a > b) {
            return a;
        } else {
            return b;
        }
    }
};

int main() {
    Test t;
    t.getData();
    t.showdata();
    t.big();
    cout << << " is the bigger number" << endl;

    return 0;
}
