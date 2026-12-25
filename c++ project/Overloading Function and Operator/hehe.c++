// #include <iostream> 
// using namespace std; 
 
// int main()  
// { 
//     int a[5] = {1,2,3,4,5}; 
     
// try 
//     { 
//         int i = 0; 
       
//         while(1) // infinite loop 
//         { 
//             if(i!=5) 
//         { 
//             cout<<"Array is = "<<a[i]<< endl; 
//             i++; 
//         } 
          
//        else 
//         { 
//             throw (i); 
//         } 
//         } 
//     }   
//     catch(int i) 
//     { 
//         cout<<" Array Index Out of Bound Exception caught.. "; 
//     } 
//     return 0; 
// } 

#include <iostream> 
using namespace std; 
int main()  
{    
    int a,b; 
    cout<<"Enter value of a & b"; 
    cin>>a>>b; 
    int x = a-b; 
    try 
    { 
        if(x!=0) 
        { 
            cout<<"result is = "<<a/x; 
        } 
        else 
        { 
            throw (x); 
        } 
    }     
    catch(int i) 
    { 
        cout<<" Division by Zero.. Exception caught.. "; 
    } 
    return 0; 
} 