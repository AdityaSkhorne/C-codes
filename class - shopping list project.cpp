#include<iostream>
using namespace std;

    const int m=50;
class Item
{
    int itemcode[m];
    float itemprice[m];
    int count;

    public:
    void CNT()
    {
        count=0;
    }
    void getdata();
    void sum();
    void remove();
    void displaydata();
    void targetdata();

};

void Item::getdata()
  {
        cout<<"Enter item code: ";
        cin>>itemcode[count];
        cout<<"Enter item price: ";
        cin>>itemprice[count];
        cout<<endl;
        count++;
    }

void Item::sum()
{
    float sum=0;
    for(int i=0; i<count; i++)
    {
        sum+=itemprice[i];
    }
        cout<<"total value is: "<<sum<<endl;
}   

void Item::remove()
{
    int a;
    cout<<"enter the value of the itemcode: ";
    cin>>a;

    for(int i=0; i<count; i++)
    {
        if(a==itemcode[i])
        {
            itemprice[i]=0;
        }    
    }
}

void Item::displaydata()
{
    for(int i=0; i<count; i++)
    {
        cout<<"item code: "<<itemcode[i]<<",    item price: "<<itemprice[i]<<endl;
    }
    cout<<endl;
}

void Item::targetdata()
{
    int x;
    cout<<"enter value of itemcode: ";
    cin>>x;

    for(int i=0; i<count; i++)
    {
        if(itemcode[i]==x)
        {
            cout<<"item code: "<<itemcode[i]<<"_____";
            cout<<"item price: "<<itemprice[i]<<endl;
            break;
        }
    }
}

int main()
{
    Item obj;
    obj.CNT();
    int choice;
    
    do
    {
            cout<<"1. Add Item"<<endl;
            cout<<"2. Display All Items"<<endl;
            cout<<"3. Calculate Total Price"<<endl;
            cout<<"4. Remove Item"<<endl;
            cout<<"5. Search for Item"<<endl;
            cout<<"6. Exit"<<endl;

            cout<<"Enter your choice: ";
            cin>>choice;

        switch(choice)
        {
            case 1: obj.getdata();
                    break;
            case 2: obj.displaydata();
                    break;
            case 3: obj.sum();
                    break;
            case 4: obj.remove();
                    break;
            case 5: obj.targetdata();
                    break;
            case 6: break;
             default: cout<<"Invalid choice!\n";        
        }    
    
    } while(choice!=6);
return 0;
}

