/*
Inheritance in C++
Inheritance is a fundamental concept in Object-Oriented Programming (OOP) that allows
   a class to acquire the properties and behaviors (methods) of another class.
    This helps in code reusability and hierarchical classification.

📌 Key Concepts of Inheritance
Base Class (Parent Class): The class whose properties are inherited.
Derived Class (Child Class): The class that inherits from the base class.
Access Specifiers in Inheritance:
public: Public members of the base class remain public in the derived class.
protected: Public members become protected in the derived class.
private: Public and protected members become private in the derived class.
*/

/*


Base Class Member | 	Public Inheritance	         |  Protected Inheritance	       |  Private Inheritance
----------------------------------------------------------------------------------------------------------------------
public members	   |  public in derived class ✅ 	  |  protected in derived class ✅ |	private in derived class ❌
______________________________________________________________________________________________________________________
protected members	|  protected in derived class ✅ |  protected in derived class ✅ |	private in derived class ❌
______________________________________________________________________________________________________________________
private members	|  ❌ Not inherited	           |  ❌ Not inherited	             |  ❌ Not inherited
______________________________________________________________________________________________________________________


*/




/*
1.  Single Inheritance
  
   Base Class
      |
      ↓
Derived Class



2️⃣ Multilevel Inheritance

   Base Class
      |
      ↓
 Intermediate Class
      |
      ↓
Derived Class

   
3️⃣ Multiple Inheritance   

   Base Class 1    Base Class 2
         \         /
          \       /
        Derived Class


4️⃣ Hierarchical Inheritance

          Base Class
        /       \
       /         \
Derived Class 1   Derived Class 2


5️⃣ Hybrid (Virtual) Inheritance (Diamond Problem)

        Base Class
        /        \
       /          \
Intermediate 1   Intermediate 2
        \        /
         \      /
       Derived Class


*/