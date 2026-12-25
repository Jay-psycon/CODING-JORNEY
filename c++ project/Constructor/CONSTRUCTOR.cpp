#include <iostream>
using namespace std;
//SIMPLE CONSTRUCTOR

//Simple Constructor , Parameterized 
/*
class jay
{
    public:
    int sum ;
    jay()
    {
        cout<<"Hey i am simple constructor"<<endl;
    }
    jay(int a , int b)
    {
        cout<<"Enter two number";
        cin>>a>>b;
        sum = a+b;
    }
    void display()
    {
        cout<<"Paramerterized constructor -- Sum = "<<sum;
    }
    
};
int main()
{
    jay j;             // Simple constructor 
    jay j1(10,20);     // Parameterized Constructor 
    j1.display();
    return 0 ;
}
*/


//Copy Constructor
/*
class abc
{
    public:
    abc()
    {
        int x =10;
        cout<<x;
    }
    abc(abc &a2)
    {

     }
};
int main()
{
    abc a1;
    return 0;
} */


// Constructor program for finding factorial 
/*
class jay111
{
    int fact  = 1;
    public:
    jay111()
    {
        int a,i;
        cout<<"Enter value of a = ";
        cin>>a;
        for( i=1;i<=a;i++)
        {
            fact = fact*i;
        }
    }
    void display()
    {
        cout<<"Factorial = "<<fact;
    }
};

int main()
{
    jay111 j;
    j.display();
    return 0;
}
*/


// Destructor 
/*
class abc 
{
    public:
    abc()
    {
        cout<<"I am Constructor\n";
    }
    ~abc()
    {
        cout<<"I am distructor";
    }
};
int main()
{
    abc a1;
    return 0 ;

}
*/




