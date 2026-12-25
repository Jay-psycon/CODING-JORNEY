// #include <iostream>
using namespace std; 

//Program for arithmatic operations
/*
class jay
{
    
    public:
    void sum()
    {
    int a,b ;
    cout<<"Enter two numbers = ";
    cin>>a>>b;
    cout<<("Sum = ")<<a+b<<endl;
    }
    void product()
    {
        int a,b ;
        cout<<"Enter two numbers = ";
        cin>>a>>b;
    
    cout<<("product = ")<<a*b<<endl;
    }
    void substraction()
    {
        int a,b ;
        cout<<"Enter two numbers = ";
        cin>>a>>b;
    
    cout<<("substraction = ")<<a-b<<endl;
    }
    void devision()
    {
        int a,b ;
        cout<<"Enter two numbers = ";
        cin>>a>>b;
        cout<<("devision = ")<<a/b<<endl;
    }
};

int main ()
{

jay j1;
j1.sum();
j1.product();
j1.devision();
j1.substraction();
return 0;
}
*/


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
/************************** idk  */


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


//Simple inheritance
/*
class A1
{
    public:
    int x,y;
    void xy()
    {
    cout<<"Enter Value of x = ";
    cin>>x;
    cout<<"Enter Value of y = ";
    cin>>y;
    }
};
class A2 : public A1
{
    public:
    int sum= x+y ;
    void display()
    {
        sum = x+y ;
        cout<<"Sum of these numbers are  "<<sum ;
    }
};
int main()
{
    A2 aa;
    aa.xy();
    aa.display();
    return 0 ;
}
*/


//Multilevel  inheritance
/*
class A1
{


};
class A2 : public A1
{


};
class A3 :public A2
{


};
*/


//Multiple inheritance
/*
class A
{

};
class B 
{

};
class C
{

};
class D :public A , public B , public C
{

};
void main()
{

}
*/
//Function OVerloading



//Operator Overloading



//Runtime polymorphism 



//Abstract class & pure virtual function



//