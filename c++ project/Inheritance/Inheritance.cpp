#include <iostream>
using namespace std;

// Single Inheritance 
/*
class A
{
   public:
   void A1()
   {
      cout<<"This is Class A"<<endl;
   }
};
class B : public A
{
   public:
   void B1()
   {
   cout<<"This is Class B"<<endl;
   }
};
int main()
{
   B b1;
   b1.B1();
   b1.A1();
   return 0;
}
*/

//Multilevel Inheritance
/*
class A
{
   public:
   void A1()
   {
      cout<<"This is Class A"<<endl;
   }
};
class B : public A
{
   public:
   void B1()
   {
   cout<<"This is Class B"<<endl;
   }
};class C : public B
{
   public:
   void C1()
   {
   cout<<"This is Class C"<<endl;
   }
};
int main()
{
   C c1;
   c1.B1();
   c1.A1();
   c1.C1();
   return 0;
}
*/

//Multiple Inheritance
/*
class A
{
   public:
   void A1()
   {
      cout<<"This is Class A"<<endl;
   }
};
class B 
{
   public:
   void B1()
   {
   cout<<"This is Class B"<<endl;
   }
};class C : public B , public A
{
   public:
   void C1()
   {
   cout<<"This is Class C"<<endl;
   }
};
int main()
{
   C c1;
   c1.B1();
   c1.A1();
   c1.C1();
   return 0;
}
*/

//Hybrid Inheritance (herarchial + Muliple Inheritance)
/*
class A
{
   public:
   void A1()
   {
      cout<<"This is Class A"<<endl;
   }
};
class B : public A
{
   public:
   void B1()
   {
   cout<<"This is Class B"<<endl;
   }
};
class C : public A
{
   public:
   void C1()
   {
\   cout<<"This is Class C"<<endl;
   }
};
class D : public A
{
   public:
   void D1()
   {
   cout<<"This is Class D"<<endl;
   }
};
class E : public D ,public B,public C
{
   public:
   void E1()
   {
   cout<<"This is Last Class (E) "<<endl;
   }
};
int ma
{
   E e1;
   e1.B1();
   e1.B::A1();
   e1.C1();
   e1.D1();
   e1.E1();
   return 0;
}
*/

//Special Case = Multipath
/*
class A
{  
   public:
   void A1()
   {
      cout<<"This is Class A"<<endl;
   }
};
class B : public A
{
   public:
   void B1()
   {
   cout<<"This is Class B"<<endl;
   }
};
class C : public A
{
   public:
   void C1()
   {
   cout<<"This is Class C"<<endl;
   }
};
class D : public B,public C
{
   public:
   void D1()
   {
   cout<<"This is Class D"<<endl;
   }
};
int main()
{
   D e1;
   e1.B1();
   e1.B::A1();   //Using Access Specifier 
   e1.C1();
   e1.D1();
   return 0;
}
*/

//Special Case = Ambiguity Problem
/*
class A
{  
   public:
   void A1() //Same Functions
   {
      cout<<"This is Class A"<<endl;
   }
};
class B 
{
   public:
   void A1() //Same Functions
   {
   cout<<"This is Class B"<<endl;
   }
};
class C : public A , public B
{
   public:
   void C1()
   {
      A::A1(); //Solving Through Access Specifier
      B::A1();   
      cout<<"Ambiguity Solved"<<endl;
   }
};
class D : public C
{
   public:
   void D1()
   {
   cout<<"This is Class D"<<endl;
   }
};
int main()
{
   D e1;
   e1.C1();
   e1.D1();
   return 0;
}
*/

//Multilevel Inheritance 
/*
class A
{
   public:

   int p,r,t,si; 
   void AA()
   {
   cout<<"Enter value of P ,R ,T "<<endl;
   cin>>p>>r>>t;
   }
};
class B : public A
{
   public:
   void BB()
   {
   cout<<"****Calculating the Simple Interest ***** "<<endl;
   si = (p*r*t)/100 ;
   }
};
class C : public B
{
   public:
   void CC()
   {
   cout<<"Simple Interest = "<<si;
   }
};
int main()
{
   C c1;
   c1.AA();
   c1.BB();
   c1.CC();
   return 0;
}
*/

//Multiple Inheritance 
/*
class A
{
   public: 
   int p; 
   void AA()
   {
   cout<<"Enter Factorial value "<<endl;
   cin>>p;
   }
};
class B 
{
   public:
   void BB()
   {
   cout<<"*****Calculating ***** "<<endl;
   }
};
class C : public A ,public B
{
   public:
   void CC()
   {
   int i,fact=1;
   for(i=1;i<=p;i++)
   {
      fact = fact*i;
   }
   cout<<" Factorial = "<<fact;
   }
   
};
int main()
{
   C c1;
   c1.AA();
   c1.BB();
   c1.CC();
   return 0;
}
*/