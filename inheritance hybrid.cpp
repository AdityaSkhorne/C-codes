//Hybrid inheritance is a combination of two or more types of inheritance.
//  It often results in a diamond problem, which can be resolved using virtual base classes.

#include<iostream>
using namespace std;

class student
{
    protected:
      int roll_no;
    public:
      void set_roll_no(int a)
      {
         roll_no = a;
      }
      void show_roll_no()
      {
        cout<<"roll_no: "<<roll_no<<endl;
      }
};

class test : public student
{
    protected:
      float part1, part2;
    public:
      void set_marks(float x, float y)
      {
        part1 = x;
        part2 = y;
      }
      void show_marks()
      {
        cout<<"marks obtained: "<<endl;
        cout<<"part1: "<<part1<<endl;
        cout<<"part2: "<<part2<<endl;
      }
};

class sports
{
    protected: 
      float score;
    public:
      void set_score(float z)
      {
        score = z;
      }  
      void show_score()
      {
        cout<<"score: "<<score<<endl;
      }
};

class result : public test, public sports
{
    float total;
   public:
    void display(); 
};

void result :: display()
{
    total  = part1 + part2 + score;
    show_roll_no();
    show_marks();
    show_score();
    cout<<"total result marks: "<<total<<endl;
}

int main()
{
    result r;
    r.set_roll_no(10);
    r.set_marks(50, 10);
    r.set_score(30);
    r.display();

return 0;
}