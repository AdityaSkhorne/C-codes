/* Little Mac is an interplanetary space boxer,
 who is trying to win championship belts for various weight categories on other planets within the solar system.

Write a space.cpp program that helps him keep track of his target weight by:

It should ask him what his earth weight is.
Ask him to enter a number for the planet he wants to fight on.
It should then compute his weight on the destination planet.
Here is the table of conversion:

#	Planet	Relative Gravity
1	Mercury	0.38
2	Venus	0.91
3	Mars	0.38
4	Jupiter	2.34
5	Saturn	1.06
6	Uranus	0.92
7	Neptune	1.19  */


#include <iostream>
using namespace std;
int main() {
  
  double W_Earth , W_other;
  cout<<"enter the weight on earth: ";
  cin>>W_Earth;
  cout<<" 1	Mercury	\n 2	Venus \n 3	Mars \n 4	Jupiter \n 5	Saturn \n 6	Uranus \n 7	Neptune\n";

  int planet;
  cout<<"enter the planet number: ";
  cin>>planet;

switch(planet)
{
  case 1:
{ 
    cout<<"Welcome to Mercury...\n";
  W_other = W_Earth * 0.38;
  cout<<"Your weight on Mercury is: "<<W_other;
  }
  break; 

  case 2:
{ 
    cout<<"Welcome to Venus...\n";
  W_other = W_Earth * 0.91;
  cout<<"Your weight on Venus is: "<<W_other;
  }
  break; 

  case 3:
{ 
    cout<<"Welcome to Mars...\n";
  W_other = W_Earth * 0.38;
  cout<<"Your weight on Mars is: "<<W_other;
  }
  break; 

  case 4:
{ 
    cout<<"Welcome to Jupiter...\n";
  W_other = W_Earth * 2.34;
  cout<<"Your weight on Jupiter is: "<<W_other;
  }
  break; 

  case 5:
{ 
    cout<<"Welcome to Saturn...\n";
  W_other = W_Earth * 1.06;
  cout<<"Your weight on Saturn is: "<<W_other;
  }
  break; 

  case 6:
{ 
    cout<<"Welcome to Uranus...\n";
  W_other = W_Earth * 0.92;
  cout<<"Your weight on Uranus is: "<<W_other;
  }
  break; 

  case 7:
{ 
    cout<<"Welcome to Neptune...\n";
  W_other = W_Earth * 1.19;
  cout<<"Your weight on Neptune is: "<<W_other;
  }
  break; 

default:  cout<<"enter the proper planet number...";
break;
}
  cout<<"\nthank you...";
  
return 0;
}