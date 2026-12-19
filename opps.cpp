// #include<iostream>
// #include<string>
// using namespace std;
// class teacher {
// private:
// string salary;
// public:
// string name;
// string dept;
// string subject;
// void changedept(string newdept){
//     dept=newdept;
// }

// };
// int main(){
//     teacher t1;
//     t1.name="labdhi";
//     t1.dept="ICT";
//     t1.subject="DSA";
//     cout<<t1.name;

// }



#include<iostream>
#include<vector>
using namespace std;
int main(){
    int arr[]={10,20,30,40};
   int *ptr =arr;
   cout<<*(ptr+1)<<endl;
   cout<<*(ptr+4)<<endl; 
}