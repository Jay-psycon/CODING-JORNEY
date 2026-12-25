//Single Inheritance
/*
class A
{
void a1()
{
System.out.print("I am Single Inheritance");
}
};
class Inheritance extends A
{
    public static void main(String args[])
    {
        Inheritance I1 = new Inheritance();
        I1.a1();
    }
}
*/
//Multilevel inheritance
/*
class A
{
void a1()
{
System.out.println("I am Class 1");
}
};
class B extends A
{
void b1()
{
System.out.print("I am Class 2");
}
};
class Inheritance extends B
{
    public static void main(String args[])
    {
        Inheritance I1 = new Inheritance();
        I1.a1();
        I1.b1();
    }
}
*/
//Multiple Inheritance is not Supportable 

//Heirirecial Inheritance 
/*
class A
{
void a1()
{
System.out.println("I am Class A");
}
};
class B extends A
{
void b1()
{
System.out.println("I am Class B");
}
};
class C extends A
{
void c1()
{
System.out.println("I am Class C");
}
};
class Inheritance extends A
{
    public static void main(String args[])
    {
        C C1 = new C();
        B B1 = new B();
        Inheritance I1 = new Inheritance();
        B1.b1();
        I1.a1();
        C1.c1();
    }
}
*/
//Interface In JAVA
/*

interface Animal{
                    void eat();
                    void sleep(); 
                }
class Dog implements Animal{
    public void eat()
    {
        System.out.println("Dog eat bones");
    }
    public void sleep()
    {
        System.out.println("Sleep on kennel");
    }
}
public class Inheritance{
    public static void main(String[] args)
    {
        Dog mydog = new Dog();
        mydog.eat();
        mydog.sleep();

    }
}
*/