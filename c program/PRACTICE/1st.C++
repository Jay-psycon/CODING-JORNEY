#include <iostream>
using namespace std ;
int main() 
{
    // int num; 
    // int i =0;
    // do{
    //     printf("%d \t" , i);
    //     i++;
    // }while( i<11);
    // return 0;

    int a[5];
    cout<<"Enter array elements : ";
    for(int i=0;i<5;i++)
    {
        cin>>a[i];
    }
    for(int i=4;i>=0;i--)
    {
            cout<<a[i]<<"  ";
    }
    return 0;
}



















