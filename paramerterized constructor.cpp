// #include<iostream>
// using namespace std;
// class Point
// {
//     int a,b;
//     public:
//     Point(int x, int y)
//     {
//         a=x;
//         b=y;
//     }
//     void display()
//     {
//         cout<<"the points are: ("<<a<<","<<b<<")"<<endl;
//         // distance=sqrt((a2-a1)*(a2-a1)+(b2-b1)*(b2-b1));
//          distance=sqrt((q(a)-(p(a))*(q(a)-(p(a)) + (q(b)-(p(b))*(q(b)-(p(b)));
//         cout<<"the distance betwen two points is: "<<distance<<endl;
//     }
// };
// int main()
// {
//     Point p(4,5);
//     p.display();
//     Point q(9,7);
//     q.display();
//     return 0;
// }



#include<iostream>
#include<cmath> // Include the <cmath> header for using sqrt() function
using namespace std;

class Point {
    int a, b;
public:
    Point(int x, int y) {
        a = x;
        b = y;
    }

    void display() {
        cout << "The point is: (" << a << ", " << b << ")" << endl;
    }

    double distance(Point other) {
        int x_diff = other.a - a;
        int y_diff = other.b - b;
        return sqrt(x_diff * x_diff + y_diff * y_diff);
    }
};

int main() {
    Point p(1,0);
    p.display();
    Point q(70,0);
    q.display();
    double dist = p.distance(q);
    cout << "The distance between the two points is: " << dist << endl;
    return 0;
}
